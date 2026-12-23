#ifndef GUARD_REGIONS_H
#define GUARD_REGIONS_H

#include "global.h"
#include "constants/regions.h"
#include "constants/songs.h"

enum KantoSubRegion GetKantoSubregion(u32 mapSecId);

static inline enum Region GetRegionForSectionId(u32 sectionId)
{
    if (sectionId >= KANTO_MAPSEC_START && sectionId < MAPSEC_SPECIAL_AREA)
        return REGION_KANTO;
    return REGION_HOENN;
}

// All Sinnoh maps use the Platinum soundtrack (battle, victory, encounter, fanfare overrides).
static inline bool32 IsSinnohMapSec(u32 sectionId)
{
    if (sectionId >= MAPSEC_TWINLEAF_TOWN && sectionId <= MAPSEC_LAKE_VALOR)
        return TRUE;
    switch (sectionId)
    {
    case MAPSEC_SNOWPOINT_CITY:
    case MAPSEC_FUEGO_IRONWORKS:
    case MAPSEC_TURNBACK_CAVE:
    case MAPSEC_POKEMON_LEAGUE:
    case MAPSEC_SUNYSHORE_CITY:
    case MAPSEC_ROUTE_222:
    case MAPSEC_ROUTE_230:
    case MAPSEC_ROUTE_229:
    case MAPSEC_ROUTE_228:
    case MAPSEC_ROUTE_227:
    case MAPSEC_ROUTE_226:
    case MAPSEC_ROUTE_225:
    case MAPSEC_ROUTE_223:
    case MAPSEC_ROUTE_216:
    case MAPSEC_ROUTE_217:
    case MAPSEC_ACUITY_LAKEFRONT:
    case MAPSEC_STARK_MOUNTAIN:
    case MAPSEC_SPEAR_PILLAR:
    case MAPSEC_DISTORTION_WORLD:
    case MAPSEC_HALL_OF_ORIGIN:
    case MAPSEC_OLD_CHATEAU:
    case MAPSEC_SOLACEON_RUINS:
    case MAPSEC_WAYWARD_CAVE_SINNOH:
    case MAPSEC_AMITY_SQUARE:
    case MAPSEC_GREAT_MARSH:
    case MAPSEC_LAKE_ACUITY:
    case MAPSEC_ROUTE_219:
    case MAPSEC_CANALAVE_CITY:
    case MAPSEC_ROUTE_218:
    case MAPSEC_IRON_ISLAND:
    case MAPSEC_SNOWPOINT_TEMPLE:
    case MAPSEC_FIGHT_AREA:
    case MAPSEC_SURVIVAL_AREA:
    case MAPSEC_RESORT_AREA:
    case MAPSEC_ROUTE_224:
    case MAPSEC_ROUTE_220:
    case MAPSEC_ROUTE_221:
    case MAPSEC_SPRING_PATH:
    case MAPSEC_SENDOFF_SPRING:
    case MAPSEC_PAL_PARK:
        return TRUE;
    default:
        return FALSE;
    }
}

static inline bool32 IsPlayerInSinnoh(void)
{
    if (IsSinnohMapSec(gMapHeader.regionMapSectionId))
        return TRUE;
    return gMapHeader.music >= START_PL_MUS && gMapHeader.music <= END_PL_MUS;
}

static inline enum Region GetCurrentRegion(void)
{
    return GetRegionForSectionId(gMapHeader.regionMapSectionId);
}

#endif // GUARD_REGIONS_H
