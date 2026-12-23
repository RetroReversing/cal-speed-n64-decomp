#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 x; s16 z; s16 range; s16 m6; s16 m8; s16 mA; } Cone;
typedef struct { char pad0[0x38]; f32 m38; char pad3C[0x10]; u16 m4C; u16 m4E; char pad50[4]; } ConeRec;

f32 vec2Length(f32 x, f32 z);
extern s16 playerCount;
extern s8 gColorIndex;
extern ConeRec gConeRecords[];
extern u16 D_800C4D42[];
extern s16 D_800C4D2E[];
extern f32 D_800C4CFC[];
extern Cone *D_800C4CD0[];
extern f32 D_80142764;

/* Resets one racer's zone record from the player-count defaults, then blends its values toward the nearest zone of the current course that contains pos. */
void updateZoneBlend(s32 racerIdx, f32 *pos) {
    ConeRec *rec;
    Cone *zone;
    Cone *nearest;
    s16 bestDist;
    s16 dist;
    f32 blend;
    f32 blendLimit;

    rec = &gConeRecords[racerIdx];
    rec->m4C = D_800C4D42[playerCount * 5];
    rec->m4E = 1000;
    rec->m38 = D_800C4D2E[playerCount * 5];
    zone = D_800C4CD0[gColorIndex];
    D_80142764 = D_800C4CFC[playerCount * 5];
    if (zone == NULL) {
        return;
    }
    nearest = NULL;
    bestDist = 0x7FFF;
    for (; zone->range != 0; zone++) {
        dist = vec2Length(zone->x - pos[0], zone->z - pos[2]);
        if (dist < zone->range) {
            if (dist < bestDist) {
                nearest = zone;
                bestDist = dist;
            }
        }
    }
    if (nearest == NULL) {
        return;
    }
    if (nearest->range <= rec->m38) {
        blend = (f32) bestDist / nearest->range;
    } else {
        blendLimit = rec->m38 - nearest->mA;
        if (!(bestDist < blendLimit)) {
            return;
        }
        blend = bestDist / blendLimit;
    }
    rec->m4C = nearest->m6 + blend * (rec->m4C - nearest->m6);
    rec->m4E = nearest->m8 + blend * (rec->m4E - nearest->m8);
    if (rec->m4E - 4 < rec->m4C) {
        rec->m4C = rec->m4E - 4;
    }
    rec->m38 = nearest->mA + blend * (rec->m38 - nearest->mA);
    D_80142764 = nearest->mA + blend * (D_80142764 - nearest->mA);
}
