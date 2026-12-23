#!/usr/bin/env python3
"""Platinum-shape mapgrid compiler (General + Mauville metatiles).

Used for .grid files that declare ``@compiler platinum``. The grids only hold
derived shapes (one character per tile); every metatile comes from Emerald's
own General / Mauville tilesets.

Characters
  T tree (2x2 autotiled)      . grass        , tall grass    f flowers
  = path (3x3 autotiled)      ~ water (shore autotiled, surfable)
  L south ledge   < west ledge   > east ledge   F wooden fence
  b fenced flower bed (solid) S sign/mailbox (bg sign, @sign order)
  W walk-in forest exit warp (dark tile, @warp order)
  # R solid (becomes tree, or ledge corner beside a ledge)
  stamp letters: building door anchors declared with @stamp
  P paved ground (city styles)  K shrub (solid)  l lamp post (solid; head drawn above)

Styles (``@style``): ``mauville`` (default; General + Mauville), ``petalburg``
(General + Petalburg: white rail fences), ``route_rustboro`` (petalburg terrain, Rustboro
secondary for routes next to a Rustboro-style city) and ``rustboro`` (General + Rustboro:
paved city, diagonal-brick roads, iron fences, lamps) and ``fallarbor`` (General + Fallarbor:
packed dusty ground, tan dirt roads, brown cliff walls, wooden houses).  ``@bldg x0 y0 x1 y1 KIND
[door_x door_y DEST WARPID ...]`` places a stretchable Emerald facade (Rustboro
``civic`` / ``gray``) over a rectangle, with zero or more doors on its bottom row.

Outputs: data/layouts/<Map>/map.bin + border.bin, the layouts.json entry,
and map.json connections / warp_events / sign bg_events (object events,
coord events and non-sign bg events such as hidden items are preserved).
"""
from __future__ import annotations

import heapq
import json
import struct
import sys
from collections import deque
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]

GRASS = 0x001
TALL = 0x00D
FLOWER = 0x004
SIGN = 0x003
SAND = 0x121
EXIT_DARK = 0x2D3        # Mauville dark doorway, MB_NON_ANIMATED_DOOR (walk-in warp)
FENCE_H = 0x291
FENCE_L = 0x288          # post on the left half (left side of an enclosure)
FENCE_R = 0x28A          # post on the right half (right side of an enclosure)
BED = (0x20A, 0x20C, 0x20B, 0x20D, 0x20E, 0x20F)
SHORE_S = 0x002
# per-style metatiles (General primary ids unless noted)
STYLES = {
    "mauville": dict(path=[[0x118, 0x119, 0x11A], [0x120, 0x121, 0x122], [0x128, 0x129, 0x12A]],
                     fence_h=FENCE_H, fence_l=FENCE_L, fence_r=FENCE_R, exit=EXIT_DARK, pave=GRASS,
                     secondary="gTileset_Mauville"),
    # Route 110 white rail (General primary 0x03E/0x045/0x047)
    "petalburg": dict(path=[[0x118, 0x119, 0x11A], [0x120, 0x121, 0x122], [0x128, 0x129, 0x12A]],
                      fence_h=0x03E, fence_l=0x045, fence_r=0x047, exit=0x0A7, exit_frame=0x079, pave=GRASS,
                      secondary="gTileset_Petalburg"),
    # Routes beside a Rustboro-style city (Route 203): General-only terrain and fences,
    # Rustboro dark doorway for walk-in exits, so the seam to the city is drawable.
    "route_rustboro": dict(path=[[0x118, 0x119, 0x11A], [0x120, 0x121, 0x122], [0x128, 0x129, 0x12A]],
                           fence_h=0x03E, fence_l=0x045, fence_r=0x047, exit=0x282, pave=GRASS,
                           secondary="gTileset_Rustboro"),
    # Eterna Forest: General terrain, Fortree dark leaf canopy (0x250/0x252) for the deep mass.
    # 'C' = canopy (solid), 'E' = grass-like south-arrow exit (0x024, MB_SOUTH_ARROW_WARP).
    "forest": dict(path=[[0x118, 0x119, 0x11A], [0x120, 0x121, 0x122], [0x128, 0x129, 0x12A]],
                   fence_h=0x03E, fence_l=0x045, fence_r=0x047, exit=0x0A7, exit_frame=0x079, pave=GRASS,
                   canopy=(0x250, 0x252), border=(0x250, 0x252, 0x252, 0x250),
                   secondary="gTileset_Fortree"),
    # Rustboro secondary: pave 0x2BB, diagonal-brick road 0x2C3, iron fence, lamp post.
    # (The pale-blue 0x2F8-0x30A set is a 2-wide lane frame in vanilla Rustboro; its
    # centre 0x301 is never used there and wide fills of it read as static/snow.)
    "rustboro": dict(path=[[0x2C3, 0x2C3, 0x2C3], [0x2C3, 0x2C3, 0x2C3], [0x2C3, 0x2C3, 0x2C3]],
                     fence_h=0x2FC, fence_l=0x319, fence_r=0x319, exit=0x282, pave=0x2BB,
                     lamp=(0x212, 0x21A), secondary="gTileset_Rustboro"),
    # Fallarbor secondary: packed dirt 0x279, tan 3x3 roads, brown cliff walls in place
    # of tree masses, General wooden fences, cave-mouth walk-in exits.
    "fallarbor": dict(path=[[0x2E8, 0x2E9, 0x2EA], [0x2F0, 0x2F1, 0x2F2], [0x2F8, 0x2F9, 0x2FA]],
                      fence_h=0x291, fence_l=0x288, fence_r=0x28A, exit=0x0A7, pave=0x279,
                      ground=0x279, rocks=True, shrub=0x223, lamp=(None, 0x223),
                      exit_frame=0x269, border=(0x269, 0x269, 0x269, 0x269),
                      secondary="gTileset_Fallarbor"),
}

SHRUB = 0x016          # solid round shrub (beside buildings)
TREE_BORDER = (0x1D4, 0x1D5, 0x1DC, 0x1DD)


def cell(mt: int, coll: int, elev: int = 3) -> int:
    return (mt & 0x3FF) | ((coll & 3) << 10) | ((elev & 0xF) << 12)


sys.path.insert(0, str(REPO))
from tools.sinnoh_maps import emerald_building_stamps as _ebs  # noqa: E402


def _from_catalog(st: dict) -> dict:
    return dict(dx=st["door_dx"], dy=st["door_dy"], door=st["door_mt"], t=st["tiles"])


STAMPS = {
    "GEN_HOUSE4": _from_catalog(_ebs.GENERAL_HOUSE_4),
    "GEN_HOUSE5T": _from_catalog(_ebs.GENERAL_HOUSE_5T),
    "MAUVILLE_HOUSE4": _from_catalog(_ebs.MAUVILLE_HOUSE_4),
    "MAUVILLE_HOUSE5T": _from_catalog(_ebs.MAUVILLE_HOUSE_5T),
    "VERDANTURF_HOUSE4": _from_catalog(_ebs.VERDANTURF_HOUSE_4),
    # Petalburg secondary (Littleroot/Oldale)
    "PETALBURG_HOUSE_A": _from_catalog(_ebs.HOUSE_PETALBURG_A),
    "PETALBURG_HOUSE_B": _from_catalog(_ebs.HOUSE_PETALBURG_B),
    "OLDALE_HOUSE": _from_catalog(_ebs.HOUSE_OLDALE),
    "PC_OLDALE": _from_catalog(_ebs.PC_OLDALE),
    "MART_OLDALE": _from_catalog(_ebs.MART_OLDALE),
    "BIRCH_LAB_W8": _from_catalog(_ebs.BIRCH_LAB_W8),
    # Rustboro secondary
    "PC_RUSTBORO": _from_catalog(_ebs.PC_RUSTBORO),
    "MART_RUSTBORO": _from_catalog(_ebs.MART_RUSTBORO),
    "HOUSE_RUSTBORO": _from_catalog(_ebs.HOUSE_RUSTBORO),
    "CIVIC_RUSTBORO": _from_catalog(_ebs.CIVIC_RUSTBORO),
    # Fallarbor secondary (dusty mining town): same 4x4 door anchors as the Rustboro stamps.
    "PC_FALLARBOR": dict(dx=1, dy=3, door=0x061, t=[
        [0x2A0, 0x2A1, 0x2A2, 0x2A3],
        [0x050, 0x051, 0x052, 0x053],
        [0x058, 0x059, 0x05A, 0x05B],
        [0x2A9, 0x061, 0x062, 0x2AA]]),
    "MART_FALLARBOR": dict(dx=1, dy=3, door=0x041, t=[
        [0x2BB, 0x2A8, 0x2A8, 0x2BC],
        [0x030, 0x031, 0x032, 0x033],
        [0x038, 0x039, 0x03A, 0x03B],
        [0x2A9, 0x041, 0x042, 0x2AB]]),
    # Rock mound with a cave mouth (door 0x0A7, MB_NON_ANIMATED_DOOR), General primary
    "CAVE_MOUND": dict(dx=3, dy=4, door=0x0A7, t=[
        [0x068, 0x069, 0x069, 0x069, 0x069, 0x069, 0x06A],
        [0x070, 0x071, 0x071, 0x071, 0x071, 0x071, 0x072],
        [0x070, 0x071, 0x071, 0x071, 0x071, 0x071, 0x072],
        [0x070, 0x07B, 0x07C, 0x07C, 0x07C, 0x07D, 0x072],
        [0x078, 0x079, 0x079, 0x0A7, 0x079, 0x079, 0x07A]]),
}

WALKABLE = set(".,=f:WPE")


def stretch_facade(kind: str, w: int, h: int, doors: list[int]) -> list[list[int]]:
    """Rustboro flat-roof facades stretched to w x h; doors = bottom-row x offsets."""
    if kind == "civic":  # beige civic block (Rustboro school / flats)
        tops = [[0x220] + [0x221] * (w - 3) + [0x222, 0x223],
                [0x228] + [0x229] * (w - 3) + [0x22A, 0x22B],
                [0x230] + [0x231] * (w - 2) + [0x233]]
        wall = [0x238] + [(0x23A if i % 2 == 0 else 0x239) for i in range(w - 2)] + [0x23B]
        base = [0x240] + [0x241] * (w - 2) + [0x243]
        door_top, door = 0x227, 0x22F
    elif kind == "gray":  # gray stone block (Rustboro flats / houses)
        tops = [[0x224] + [0x225] * (w - 2) + [0x226],
                [0x236] + [0x23E] * (w - 2) + [0x237],
                [0x22C] + [0x22D] * (w - 2) + [0x22E]]
        wall = [0x214] + [(0x242 if i % 2 == 0 else 0x215) for i in range(w - 2)] + [0x216]
        base = [0x21C] + [0x21D] * (w - 2) + [0x21E]
        door_top, door = 0x217, 0x21F
    elif kind == "manor":  # General-only house tiles stretched wide (Old Chateau front)
        tops = [[0x008] + [0x009] * (w - 2) + [0x00A],
                [0x010] + [0x011] * (w - 2) + [0x012]]
        wall = [0x018] + [(0x00B if i % 2 == 0 else 0x019) for i in range(w - 2)] + [0x01A]
        base = [0x020] + [0x013] * (w - 2) + [0x022]
        door_top, door = 0x019, 0x0A7  # MB_NON_ANIMATED_DOOR; 0x021 is MB_ANIMATED_DOOR and hangs with Fortree
    elif kind in ("wood", "wood_civic"):
        # Fallarbor two-storey wooden house, stretched. Door is 0x2A5 (light-roof);
        # 0x2A6 is the vanilla window-on-foundation tile used beside that door.
        tops = [[0x322] + [0x323] * (w - 2) + [0x324],
                [0x285] + [0x286] * (w - 2) + [0x287],
                [0x28D] + [(0x29D if i % 2 == 0 else 0x29E) for i in range(w - 2)] + [0x28F]]
        wall = [0x28D] + [(0x29D if i % 2 == 0 else 0x29E) for i in range(w - 2)] + [0x28F]
        base = [0x295] + [0x2A6] * (w - 2) + [0x297]
        door_top, door = 0x29D, 0x2A5
    else:
        raise SystemExit(f"unknown facade {kind}")
    assert w >= 4 and h >= 3, (kind, w, h)
    ntop = 2 if kind == "manor" else (3 if h >= 4 else 2)
    rows = [list(r) for r in tops[:ntop]]
    while len(rows) < h - 1:
        rows.append(list(wall))
    rows.append(list(base))
    for dx in doors:
        rows[-1][dx] = door
        if h - 1 > ntop:
            rows[-2][dx] = door_top
    return rows


def parse(path: Path):
    hdr = {"stamps": [], "warps": [], "signs": [], "conns": []}
    rows: list[str] = []
    ingrid = False
    for line in Path(path).read_text().splitlines():
        if ingrid:
            if line.strip():
                rows.append(line.rstrip("\n"))
            continue
        if not line.startswith("@"):
            continue
        p = line[1:].split("#")[0].split()
        k = p[0].lower()
        if k == "grid":
            ingrid = True
        elif k == "stamp":
            hdr["stamps"].append(dict(char=p[1], stamp=p[2], dest=p[3], wid=p[4]))
        elif k == "warp":
            hdr["warps"].append(dict(dest=p[1], wid=p[2]))
        elif k == "sign":
            hdr["signs"].append(p[1])
        elif k == "bldg":
            v = p[1:]
            doors = [dict(x=int(v[5 + 4 * i]), y=int(v[6 + 4 * i]), dest=v[7 + 4 * i], wid=v[8 + 4 * i])
                     for i in range((len(v) - 5) // 4)]
            hdr.setdefault("bldgs", []).append(dict(x0=int(v[0]), y0=int(v[1]), x1=int(v[2]), y1=int(v[3]),
                                                    kind=v[4], doors=doors))
        elif k == "order":
            hdr.setdefault("order", []).append(p[1])
        elif k == "connection":
            hdr["conns"].append(dict(direction=p[1], map=p[2], offset=int(p[3])))
        else:
            hdr[k] = p[1]
    return hdr, rows


def tile_trees(ch, W, H):
    """Most-constrained-first 2x2 tiling of T cells.

    Blocks may only extend past the map edge where the off-map half matches the
    layout border (2x2 tree border: left/top halves sit on even coordinates),
    so the forest continues seamlessly into the border.
    """
    def is_t(x, y):
        return ch[y][x] == "T"

    owner: dict[tuple[int, int], tuple[str, str]] = {}

    def block_ok(bx, by):
        for a in (0, 1):
            for b in (0, 1):
                X, Y = bx + b, by + a
                if 0 <= X < W and 0 <= Y < H:
                    if not is_t(X, Y) or (X, Y) in owner:
                        return False
                else:
                    # off-map: must match border parity
                    if (X & 1) != b or (Y & 1) != a:
                        return False
                    if not (-1 <= X <= W and -1 <= Y <= H):
                        return False
        return True

    def options(x, y):
        return [(bx, by) for bx in (x - 1, x) for by in (y - 1, y) if block_ok(bx, by)]

    heap = [(len(options(x, y)), y, x) for y in range(H) for x in range(W) if is_t(x, y)]
    heapq.heapify(heap)
    while heap:
        sc, y, x = heapq.heappop(heap)
        if (x, y) in owner:
            continue
        opts = options(x, y)
        if len(opts) != sc:
            if opts:
                heapq.heappush(heap, (len(opts), y, x))
            continue
        if not opts:
            continue

        def cost(b):
            bx, by = b
            return sum(len(options(bx + bb, by + a)) for a in (0, 1) for bb in (0, 1)
                       if 0 <= bx + bb < W and 0 <= by + a < H)

        bx, by = min(opts, key=cost)
        for a, part in ((0, "T"), (1, "B")):
            for b, side in ((0, "L"), (1, "R")):
                X, Y = bx + b, by + a
                if 0 <= X < W and 0 <= Y < H:
                    owner[(X, Y)] = (side, part)
        for a in range(-1, 3):
            for bb in range(-1, 3):
                X2, Y2 = bx + bb, by + a
                if 0 <= X2 < W and 0 <= Y2 < H and is_t(X2, Y2) and (X2, Y2) not in owner:
                    heapq.heappush(heap, (len(options(X2, Y2)), Y2, X2))
    tree = [[None] * W for _ in range(H)]
    for y in range(H):
        for x in range(W):
            if is_t(x, y):
                tree[y][x] = owner.get((x, y), "S")
    return tree


def compile_grid(path: Path):
    hdr, rows = parse(path)
    H = len(rows)
    W = len(rows[0])
    assert all(len(r) == W for r in rows), f"{path}: ragged rows"
    assert int(hdr.get("width", W)) == W and int(hdr.get("height", H)) == H, f"{path}: size mismatch"
    ch = [list(r) for r in rows]
    M = [[GRASS] * W for _ in range(H)]
    C = [[0] * W for _ in range(H)]
    E = [[3] * W for _ in range(H)]
    done = [[False] * W for _ in range(H)]

    def inb(x, y):
        return 0 <= x < W and 0 <= y < H

    warps = []
    # 1) building / cave stamps (door on the anchor letter)
    for s in hdr["stamps"]:
        st = STAMPS[s["stamp"]]
        found = 0
        for y in range(H):
            for x in range(W):
                if ch[y][x] != s["char"]:
                    continue
                found += 1
                tx, ty = x - st["dx"], y - st["dy"]
                for sy, r in enumerate(st["t"]):
                    for sx, mt in enumerate(r):
                        X, Y = tx + sx, ty + sy
                        assert inb(X, Y), (path, s, X, Y)
                        door = (sx, sy) == (st["dx"], st["dy"])
                        M[Y][X] = mt
                        C[Y][X] = 0 if door else 1
                        E[Y][X] = 0 if door else 3
                        done[Y][X] = True
                        ch[Y][X] = "@" if not door else "%"
                warps.append(dict(x=x, y=y, elevation=0, dest_map=s["dest"], dest_warp_id=str(s["wid"])))
        assert found == 1, f"{path}: stamp {s['char']} found {found} times"
    sty = STYLES[hdr.get("style", "mauville")]
    # 1b) stretchable facades (@bldg)
    for b in hdr.get("bldgs", []):
        bw, bh = b["x1"] - b["x0"] + 1, b["y1"] - b["y0"] + 1
        dxs = [d["x"] - b["x0"] for d in b["doors"]]
        for d in b["doors"]:
            assert d["y"] == b["y1"], (path, b)
        t = stretch_facade(b["kind"], bw, bh, dxs)
        for sy in range(bh):
            for sx in range(bw):
                X, Y = b["x0"] + sx, b["y0"] + sy
                door = sy == bh - 1 and sx in dxs
                M[Y][X] = t[sy][sx]
                C[Y][X] = 0 if door else 1
                E[Y][X] = 0 if door else 3
                done[Y][X] = True
                ch[Y][X] = "%" if door else "@"
        for d in b["doors"]:
            warps.append(dict(x=d["x"], y=d["y"], elevation=0, dest_map=d["dest"], dest_warp_id=str(d["wid"])))
    # leftover solids: ledge corner beside a ledge, dark forest beside a walk-in
    # exit, shrub beside a building, else tree
    for y in range(H):
        for x in range(W):
            if ch[y][x] in "#R":
                near = lambda chars, d: any(inb(x + a, y + b) and ch[y + b][x + a] in chars for a, b in d)
                if near("L", ((-1, 0), (1, 0))):
                    ch[y][x] = "L"
                elif near("W", ((0, -1), (0, 1))):
                    ch[y][x] = "X"
                elif near("@%", ((-1, 0), (1, 0), (0, -1), (0, 1))):
                    ch[y][x] = "K"
                else:
                    ch[y][x] = "T"
    # Decorative T trees become boulders in a rocky style; R/# masses stay
    # as T for the cliff autotiler. Use the pre-remap copy on `rows`.
    if sty.get("rocks"):
        for y in range(H):
            for x in range(W):
                if rows[y][x] == "T" and not done[y][x]:
                    M[y][x] = 0x223
                    C[y][x] = 1
                    done[y][x] = True
                    ch[y][x] = "K"
    # 2) trees
    tree = tile_trees(ch, W, H)

    def tt(x, y):
        if not inb(x, y):
            return "OOB"
        return tree[y][x]

    singles = 0
    if sty.get("rocks"):
        # Brown Fallarbor cliff walls. Off-map counts as rock so the mass
        # continues into the border; open edges get left/right/south caps.
        def is_rock(x, y):
            if not inb(x, y):
                return True
            return tree[y][x] is not None
        for y in range(H):
            for x in range(W):
                if tree[y][x] is None:
                    continue
                if tree[y][x] == "S":
                    singles += 1
                C[y][x] = 1
                done[y][x] = True
                n, s_, w, e = is_rock(x, y - 1), is_rock(x, y + 1), is_rock(x - 1, y), is_rock(x + 1, y)
                if not s_ and not w:
                    M[y][x] = 0x26B  # south-west, bushes on dirt
                elif not s_ and not e:
                    M[y][x] = 0x26C  # south-east
                elif not s_:
                    M[y][x] = 0x273 if ((x + y) & 1) else 0x278
                elif not w:
                    M[y][x] = 0x268
                elif not e:
                    M[y][x] = 0x26A
                else:
                    M[y][x] = 0x269
    else:
      for y in range(H):
        for x in range(W):
            k = tree[y][x]
            if k is None:
                continue
            C[y][x] = 1
            done[y][x] = True
            if k == "S":
                singles += 1
                M[y][x] = 0x0C6 if tt(x, y + 1) is not None else 0x016
                continue
            side, part = k
            open_side = (tt(x - 1, y) is None) if side == "L" else (tt(x + 1, y) is None)
            if part == "T":
                M[y][x] = (0x1D6 if open_side else 0x1D4) if side == "L" else (0x1D7 if open_side else 0x1D5)
            else:
                below_open = tt(x, y + 1) is None
                if side == "L":
                    M[y][x] = (0x1E6 if open_side else 0x1E4) if below_open else (0x1DE if open_side else 0x1DC)
                else:
                    M[y][x] = (0x1E7 if open_side else 0x1E5) if below_open else (0x1DF if open_side else 0x1DD)

    # 3) terrain
    def water(x, y):
        return (not inb(x, y)) or ch[y][x] == "~"

    def pathc(x, y):
        return inb(x, y) and ch[y][x] == "="

    for y in range(H):
        for x in range(W):
            if done[y][x]:
                continue
            c = ch[y][x]
            if c in ". ":
                M[y][x] = sty.get("ground", GRASS)
            elif c == "P":
                M[y][x] = sty["pave"]
            elif c == "l":
                head, pole = sty.get("lamp", (None, SHRUB))
                M[y][x] = pole
                C[y][x] = 1
                if head and inb(x, y - 1) and ch[y - 1][x] == "P" and not done[y - 1][x]:
                    M[y - 1][x] = head
                    done[y - 1][x] = True
            elif c == "W":
                assert sty["exit"], f"{path}: W exits need the mauville style"
                M[y][x] = sty["exit"]
            elif c == "C":
                M[y][x] = sty["canopy"][(x + y) & 1]
                C[y][x] = 1
            elif c == "E":
                M[y][x] = 0x024
            elif c == "X":
                M[y][x] = sty.get("exit_frame", EXIT_DARK)
                C[y][x] = 1
            elif c == "K":
                M[y][x] = sty.get("shrub", SHRUB)
                C[y][x] = 1
            elif c == ",":
                M[y][x] = TALL
            elif c == "f":
                M[y][x] = FLOWER
            elif c == ":":
                M[y][x] = SAND
            elif c == "S":
                M[y][x] = SIGN
                C[y][x] = 1
            elif c == "b":
                M[y][x] = BED[(x + 3 * y) % 6]
                C[y][x] = 1
            elif c == "F":
                horiz = (inb(x - 1, y) and ch[y][x - 1] == "F") or (inb(x + 1, y) and ch[y][x + 1] == "F")
                if horiz:
                    M[y][x] = sty["fence_h"]
                else:
                    inside_left = inb(x - 1, y) and ch[y][x - 1] in ("b" if sty is STYLES["mauville"] else "b.,=fP:")
                    M[y][x] = sty["fence_r"] if inside_left else sty["fence_l"]
                C[y][x] = 1
            elif c == "=":
                n, s_, w, e = pathc(x, y - 1), pathc(x, y + 1), pathc(x - 1, y), pathc(x + 1, y)
                row = 0 if not n else (2 if not s_ else 1)
                col = 0 if not w else (2 if not e else 1)
                if not n and not s_:
                    row = 1
                if not w and not e:
                    col = 1
                M[y][x] = sty["path"][row][col]
            elif c == "L":
                left = inb(x - 1, y) and ch[y][x - 1] == "L"
                right = inb(x + 1, y) and ch[y][x + 1] == "L"
                M[y][x] = 0x087 if (left and right) else (0x0D5 if right else (0x0D6 if left else 0x087))
                C[y][x] = 1
            elif c in "<>":
                up = inb(x, y - 1) and ch[y - 1][x] == c
                M[y][x] = (0x085 if up else 0x0FE) if c == "<" else (0x086 if up else 0x0FF)
                C[y][x] = 1
            elif c == "~":
                E[y][x] = 1
                n, s_, w, e = water(x, y - 1), water(x, y + 1), water(x - 1, y), water(x + 1, y)
                if not n and not w:
                    mt = 0x0B0
                elif not n and not e:
                    mt = 0x0B2
                elif not n:
                    mt = 0x0B1
                elif not w:
                    mt = 0x0B8
                elif not e:
                    mt = 0x0BA
                elif not water(x - 1, y - 1):
                    mt = 0x0C0
                elif not water(x + 1, y - 1):
                    mt = 0x0C2
                else:
                    mt = 0x0A1
                M[y][x] = mt
            else:
                raise SystemExit(f"{path}: unknown char {c!r} at {x},{y}")
            done[y][x] = True

    # 3b) sparse Fallarbor grass tufts on packed dirt (walkable, vanilla 0x206/0x207)
    if sty.get("ground") == 0x279:
        for y in range(H):
            for x in range(W):
                if ch[y][x] in ". " and M[y][x] == 0x279 and ((x * 19 + y * 37) % 11 == 0):
                    M[y][x] = 0x206 if ((x + y) & 1) else 0x207

    # 4) tree caps on grass above canopies, water-over-tree shores, grass shore below water
    caps = 0
    for y in range(H):
        for x in range(W):
            k = tree[y][x]
            if isinstance(k, tuple) and k[1] == "T" and inb(x, y - 1):
                if ch[y - 1][x] == "." and M[y - 1][x] == GRASS:
                    M[y - 1][x] = 0x1CE if k[0] == "L" else 0x1CF
                    caps += 1
                if ch[y - 1][x] == "~" and M[y - 1][x] in (0x0A1, 0x0C0, 0x0C2):
                    M[y - 1][x] = 0x1FE if k[0] == "L" else 0x1FF
                    M[y][x] = 0x1FC if k[0] == "L" else 0x1FD
            if ch[y][x] == "~" and inb(x, y + 1) and ch[y + 1][x] == "." and M[y + 1][x] == GRASS:
                M[y + 1][x] = SHORE_S

    # 5) warps (row-major W after stamps) and signs (row-major S)
    wi = 0
    signs = []
    for y in range(H):
        for x in range(W):
            if ch[y][x] == "W":
                d = hdr["warps"][wi]
                wi += 1
                warps.append(dict(x=x, y=y, elevation=0, dest_map=d["dest"], dest_warp_id=str(d["wid"])))
            elif ch[y][x] == "S":
                signs.append((x, y))
    assert wi == len(hdr["warps"]), f"{path}: {wi} W tiles vs {len(hdr['warps'])} @warp lines"
    if hdr.get("order"):
        # keep warp ids stable for interiors: @order lists dest maps in warp-id order
        # (a map listed twice takes its first two warps in row-major order)
        want = list(hdr["order"])
        rest = []
        ordered = [None] * len(want)
        for w_ in warps:
            for i, d in enumerate(want):
                if d == w_["dest_map"] and ordered[i] is None:
                    ordered[i] = w_
                    break
            else:
                rest.append(w_)
        assert None not in ordered, f"{path}: @order entry without a warp"
        warps = ordered + rest
    assert len(signs) == len(hdr["signs"]), f"{path}: {len(signs)} S tiles vs {len(hdr['signs'])} @sign lines"
    bg = [dict(type="sign", x=x, y=y, elevation=0, player_facing_dir="BG_EVENT_PLAYER_FACING_ANY", script=s)
          for (x, y), s in zip(signs, hdr["signs"])]
    grid = [[cell(M[y][x], C[y][x], E[y][x]) for x in range(W)] for y in range(H)]
    walk = [[ch[y][x] in WALKABLE or ch[y][x] == "%" for x in range(W)] for y in range(H)]
    return dict(hdr=hdr, W=W, H=H, grid=grid, warps=warps, signs=bg, walk=walk,
                stats=dict(singles=singles, caps=caps))


def validate(res) -> list[str]:
    W, H, walk, grid = res["W"], res["H"], res["walk"], res["grid"]
    fails = []
    for y in range(H):
        for x in range(W):
            if grid[y][x] & 0x3FF == 0:
                fails.append(f"void metatile at {x},{y}")
    for w in res["warps"]:
        if not walk[w["y"]][w["x"]]:
            fails.append(f"warp at {w['x']},{w['y']} not walkable")
    if res["stats"]["singles"] and not res["hdr"].get("allow_singles"):
        fails.append(f"{res['stats']['singles']} single tree tiles (bush fallback)")
    # every walkable tile reachable from a warp or a connection edge
    seeds = [(w["x"], w["y"]) for w in res["warps"]]
    for c in res["hdr"]["conns"]:
        d = c["direction"]
        for i in range(max(W, H)):
            pt = {"up": (i, 0), "down": (i, H - 1), "left": (0, i), "right": (W - 1, i)}[d]
            if 0 <= pt[0] < W and 0 <= pt[1] < H and walk[pt[1]][pt[0]]:
                seeds.append(pt)
    seen = set(seeds)
    q = deque(seeds)
    while q:
        x, y = q.popleft()
        for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
            X, Y = x + dx, y + dy
            if 0 <= X < W and 0 <= Y < H and walk[Y][X] and (X, Y) not in seen:
                seen.add((X, Y))
                q.append((X, Y))
    # ledges are one-way; count tiles past a ledge as reachable by jumping
    changed = True
    while changed:
        changed = False
        for y in range(H):
            for x in range(W):
                if (x, y) in seen:
                    continue
                if not walk[y][x]:
                    continue
                for dx, dy in ((0, 2), (2, 0), (-2, 0), (0, -2)):
                    if (x - dx, y - dy) in seen:
                        seen.add((x, y))
                        q.append((x, y))
                        changed = True
                        break
        while q:
            x, y = q.popleft()
            for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                X, Y = x + dx, y + dy
                if 0 <= X < W and 0 <= Y < H and walk[Y][X] and (X, Y) not in seen:
                    seen.add((X, Y))
                    q.append((X, Y))
    res["unreachable"] = sorted((x, y) for y in range(H) for x in range(W) if walk[y][x] and (x, y) not in seen)
    return fails


def write(res) -> None:
    hdr, W, H, grid = res["hdr"], res["W"], res["H"], res["grid"]
    name = hdr["name"]
    out = REPO / "data/layouts" / name
    out.mkdir(parents=True, exist_ok=True)
    (out / "map.bin").write_bytes(b"".join(struct.pack("<H", v) for r in grid for v in r))
    border = STYLES.get(hdr.get("style", "mauville"), {}).get("border", TREE_BORDER)
    (out / "border.bin").write_bytes(b"".join(struct.pack("<H", cell(m, 1)) for m in border))
    lj = REPO / "data/layouts/layouts.json"
    J = json.loads(lj.read_text())
    ent = next((L for L in J["layouts"] if L.get("id") == hdr["layout"]), None)
    if ent is None:
        ent = dict(id=hdr["layout"], name=name + "_Layout", layout_version="emerald")
        J["layouts"].append(ent)
    ent.update(width=W, height=H, primary_tileset=hdr.get("primary", "gTileset_General"),
               secondary_tileset=hdr.get("secondary", STYLES[hdr.get("style", "mauville")]["secondary"]),
               border_filepath=f"data/layouts/{name}/border.bin",
               blockdata_filepath=f"data/layouts/{name}/map.bin")
    lj.write_text(json.dumps(J, indent=2) + "\n")
    mj = REPO / "data/maps" / name / "map.json"
    m = json.loads(mj.read_text())
    m["layout"] = hdr["layout"]
    if hdr["conns"]:
        m["connections"] = [dict(map=c["map"], offset=c["offset"], direction=c["direction"]) for c in hdr["conns"]]
    else:
        m["connections"] = None
    m["warp_events"] = res["warps"]
    m["bg_events"] = [e for e in (m.get("bg_events") or []) if e.get("type") != "sign"] + res["signs"]
    mj.write_text(json.dumps(m, indent=2) + "\n")


def compile_one(path: Path, check_only: bool = False) -> int:
    res = compile_grid(path)
    fails = validate(res)
    name = res["hdr"]["name"]
    if fails:
        print(f"FAIL {name}:")
        for f in fails:
            print(" -", f)
        return 1
    if not check_only:
        write(res)
    note = f" surf/one-way-only tiles={len(res['unreachable'])}" if res["unreachable"] else ""
    print(f"OK {name} {res['W']}x{res['H']} warps={len(res['warps'])} signs={len(res['signs'])} "
          f"caps={res['stats']['caps']}{note}")
    return 0


if __name__ == "__main__":
    rc = 0
    check = "--check" in sys.argv
    for p in [a for a in sys.argv[1:] if a != "--check"]:
        rc |= compile_one(Path(p), check)
    raise SystemExit(rc)
