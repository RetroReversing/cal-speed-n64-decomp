#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *memcpy(void *, const void *, u32);

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f pos;
    u8 pad[0x24];
} Body;

typedef struct {
    Vec3f v;
    s16 sx;
    s16 sy;
    u8 pad[3];
    u8 alpha;
} Elem;

typedef struct {
    s16 count;
    s32 pad;
    Elem e[4];
} Group;

typedef struct {
    Group *m[24];
} GroupSet;

void setRecordField6();
Group *allocSlotObj(s32, s32, s16, s32 *, u16);
s32 findAssetByName();
extern u8 gEffectAlphaLevels[];
extern s8 gEffectGroupAlphaIndices[][4];
extern char D_800D7398[];
extern char gSkyAssetName[];
extern s16 gAnimGroupCount;
extern f32 prevRacerX[];
extern u8 gAssetBankCount;
extern f32 effectScrollV[];
extern s16 playerCount;
extern GroupSet effectGroupSets[];
extern f32 effectScrollU[];
extern s8 D_8014FE0C;
extern Body racerBodies[];
extern f32 prevRacerZ[];
extern s32 gPlayMode;

/* Builds the effect groups for each racer: looks up the sky asset, resets scroll and previous-position state, then creates 24 groups per racer with their alpha levels. */
void initRacerEffectGroups(void) {
    s32 initialAssetId;
    u16 assetRef;
    s32 assetId;
    s32 count;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    Group *group;

    assetRef = -1;
    memcpy(&initialAssetId, D_800D7398, 4);
    assetId = initialAssetId;
    if (D_8014FE0C >= 3 || playerCount >= 2) {
        for (i = 0; i < count; i++) {
            effectGroupSets[i].m[0] = NULL;
        }
        return;
    }
    if (gPlayMode == 2) {
        count = 1;
    } else {
        count = gAnimGroupCount;
    }
    findAssetByName(gSkyAssetName, &assetRef, 0, (s8)(gAssetBankCount - 1), 1);
    for (i = 0; i < count; i++) {
        effectScrollU[i] = effectScrollV[i] = 0.0f;
        prevRacerX[i] = racerBodies[i].pos.x;
        prevRacerZ[i] = racerBodies[i].pos.z;
        for (j = 0; j < 24; j++) {
            n = 4;
            if (gEffectGroupAlphaIndices[j][3] < 0) {
                n = 3;
            }
            group = allocSlotObj(n, 0, assetRef, &assetId, (1 << i) | 0x2200);
            effectGroupSets[i].m[j] = group;
            setRecordField6(group, 0x7FFF);
            for (k = 0; k < n; k++) {
                effectGroupSets[i].m[j]->e[k].alpha = gEffectAlphaLevels[gEffectGroupAlphaIndices[j][k]];
            }
        }
    }
}

