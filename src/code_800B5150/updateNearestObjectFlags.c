#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 w0;
    char pad4[0x34];
} ObjEntry;

typedef struct {
    u32 flags;
    char pad4[0x34];
} SlotEntry;

void findNearestObjectInBox(s32, f32 *, s32 *, f32 *, s32 *, s32 *);
void rotateVertsAboutY(f32, s32);
extern s8 D_80020AC0[];
extern u64 D_800C0680[][2];
extern u64 D_800C0B50[][2];
extern u64 D_800C0F50[][2];
extern u64 D_800C12E0[][2];
extern u64 D_800C1960[][2];
extern u64 D_800C1E70[][2];
extern u64 D_800C25C0[][2];
extern u64 D_800C2A60[][2];
extern u64 D_800C2AE0[][2];
extern u64 D_800C3180[][2];
extern u64 D_800C3600[][2];
extern u64 D_800C3B90[][2];
extern u64 D_800C4140[][2];
extern u64 D_800C4300[][2];
extern u64 D_800C45C0[][2];
extern u64 D_800C4AE0[][2];
extern u8 D_800C4C80[];
extern u64 D_800C4C90[];
extern s8 gColorIndex;
extern s16 gFirstObjectHitIndex;
extern s32 gObjectPool;
extern SlotEntry gSceneNodePool[];
extern ObjEntry gObjectEntries[];

/* Finds the object nearest pos in the object pool, picks the colour-specific
 * mask table for it, then sets or clears the 0xC00 flags of each object in
 * that object's group. Objects whose mask bit is set (or forceVisible) are cleared. */
void updateNearestObjectFlags(s32 arg0, f32 *pos, s32 forceVisible) {
    s32 objIdx;
    f32 objDist;
    s32 sp20;
    s32 sp24;
    u64 *colorTbl;
    u64 *prevTbl;
    u64 bitMask;
    s32 maskBlock;
    s32 i;
    s32 count;

    sp24 = 0;
    sp20 = 0;
    objIdx = -1;
    if (gObjectPool != 0) {
        findNearestObjectInBox(gObjectPool, pos, &objIdx, &objDist, &sp20, &sp24);
        prevTbl = NULL;
        if (objIdx < 0) {
            colorTbl = D_800C4C90;
        } else {
            switch (gColorIndex) {
            case 0:
                colorTbl = D_800C0680[objIdx];
                break;
            case 1:
                colorTbl = D_800C0B50[objIdx];
                break;
            case 2:
                colorTbl = D_800C0F50[objIdx];
                break;
            case 3:
                colorTbl = D_800C12E0[objIdx];
                break;
            case 4:
                colorTbl = D_800C1960[objIdx];
                break;
            case 5:
                colorTbl = D_800C1E70[objIdx];
                break;
            case 6:
                colorTbl = D_800C25C0[objIdx];
                break;
            case 7:
                colorTbl = D_800C2A60[objIdx];
                break;
            case 8:
                colorTbl = D_800C2AE0[objIdx];
                break;
            case 9:
                colorTbl = D_800C3180[objIdx];
                break;
            case 10:
                colorTbl = D_800C3600[objIdx];
                break;
            case 11:
                colorTbl = D_800C3B90[objIdx];
                break;
            case 12:
                colorTbl = D_800C4140[objIdx];
                break;
            case 13:
                colorTbl = D_800C4300[objIdx];
                break;
            case 14:
                colorTbl = D_800C45C0[objIdx];
                break;
            case 15:
                colorTbl = D_800C4AE0[objIdx];
                break;
            }
        }
        maskBlock = 0;
        count = D_800C4C80[gColorIndex];
        bitMask = 1;
        for (i = 0; i < count;) {
            if (i == 64) {
                maskBlock = 1;
                bitMask = 1;
            } else if (i == 128) {
                maskBlock = 2;
                bitMask = 1;
            }
            if (D_80020AC0[0xA] == 0 && prevTbl != NULL) {
                if (bitMask & prevTbl[maskBlock]) {
                    rotateVertsAboutY(0.017453292f, gObjectEntries[gFirstObjectHitIndex + i].w0);
                }
            }
            if ((bitMask & colorTbl[maskBlock]) || forceVisible) {
                gSceneNodePool[gFirstObjectHitIndex + i].flags &= ~0xC00;
            } else {
                gSceneNodePool[gFirstObjectHitIndex + i].flags |= 0xC00;
            }
            i++;
            bitMask <<= 1;
        }
    }
}

