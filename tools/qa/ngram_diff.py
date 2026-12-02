#!/usr/bin/env python3
"""6-word n-gram overlap between map dialogue and a local reference text corpus.

The reference corpus is NOT part of the repo: point --corpus at a directory of
JSON message banks ({"messages": [{"id": ..., "en_US": str | [str, ...]}]}).
Only the overlap count and the matching local script labels are printed, never
the reference text.

  python3 tools/qa/ngram_diff.py --corpus /tmp/plat-text Route205_South ...
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
N = 6


def tokens(text: str) -> list[str]:
    text = text.replace("’", "'").replace("‘", "'").replace("“", '"').replace("”", '"')
    text = re.sub(r"\{[^}]*\}", " ", text)          # {PLAYER}, {STRVAR_1 ...}
    text = re.sub(r"\\[nplk]", " ", text)             # escaped control codes
    text = text.replace("\n", " ").replace("\r", " ")
    text = text.lower()
    text = re.sub(r"[^a-z0-9' ]+", " ", text)
    return [t.strip("'") for t in text.split() if t.strip("'")]


def grams(toks: list[str], n: int = N):
    return {tuple(toks[i:i + n]) for i in range(len(toks) - n + 1)}


def load_corpus(path: Path) -> set[tuple[str, ...]]:
    out: set[tuple[str, ...]] = set()
    for f in sorted(path.glob("*.json")):
        try:
            data = json.loads(f.read_text())
        except Exception:
            continue
        for m in data.get("messages", []):
            t = m.get("en_US", "")
            if isinstance(t, list):
                t = " ".join(t)
            out |= grams(tokens(t))
    return out


STR = re.compile(r'^\s*\.string\s+"(.*)"\s*$')
LABEL = re.compile(r"^([A-Za-z0-9_]+):\s*$")


def local_blocks(map_name: str):
    p = REPO / "data/maps" / map_name / "scripts.inc"
    label, buf, blocks = None, [], []
    for line in p.read_text().splitlines():
        m = LABEL.match(line)
        if m:
            if label and buf:
                blocks.append((label, " ".join(buf)))
            label, buf = m.group(1), []
            continue
        s = STR.match(line)
        if s and label:
            buf.append(s.group(1))
        elif label and buf and not s:
            blocks.append((label, " ".join(buf)))
            label, buf = None, []
    if label and buf:
        blocks.append((label, " ".join(buf)))
    return blocks


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--corpus", type=Path, default=Path("/tmp/plat-text"))
    ap.add_argument("maps", nargs="+")
    a = ap.parse_args()
    ref = load_corpus(a.corpus)
    print(f"reference {N}-grams: {len(ref)}")
    total_words = total_hits = 0
    for name in a.maps:
        hits = []
        words = 0
        for label, text in local_blocks(name):
            tk = tokens(text)
            words += len(tk)
            g = grams(tk) & ref
            if g:
                hits.append((label, len(g)))
        total_words += words
        total_hits += sum(n for _, n in hits)
        status = "OK  " if not hits else "HIT "
        print(f"{status}{name}: {words} words, {sum(n for _, n in hits)} shared {N}-grams")
        for label, n in hits:
            print(f"      {label}: {n}")
    print(f"=== total {total_words} words, {total_hits} shared {N}-grams ===")
    return 1 if total_hits else 0


if __name__ == "__main__":
    sys.exit(main())
