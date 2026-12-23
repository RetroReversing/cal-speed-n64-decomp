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
extern s16 gFirstObjectHit;
extern s32 gObjectPool;
extern SlotEntry gSlotTable[];
extern ObjEntry gObjectEntries[];

void func_800BFF90(s32 arg0, f32 *pos, s32 arg2) {
    s32 idx;
    f32 dist;
    s32 sp20;
    s32 sp24;
    u64 *tbl;
    u64 *other;
    u64 mask;
    s32 blk;
    s32 i;
    s32 n;

    sp24 = 0;
    sp20 = 0;
    idx = -1;
    if (gObjectPool != 0) {
        findNearestObjectInBox(gObjectPool, pos, &idx, &dist, &sp20, &sp24);
        other = NULL;
        if (idx < 0) {
            tbl = D_800C4C90;
        } else {
            switch (gColorIndex) {
            case 0:
                tbl = D_800C0680[idx];
                break;
            case 1:
                tbl = D_800C0B50[idx];
                break;
            case 2:
                tbl = D_800C0F50[idx];
                break;
            case 3:
                tbl = D_800C12E0[idx];
                break;
            case 4:
                tbl = D_800C1960[idx];
                break;
            case 5:
                tbl = D_800C1E70[idx];
                break;
            case 6:
                tbl = D_800C25C0[idx];
                break;
            case 7:
                tbl = D_800C2A60[idx];
                break;
            case 8:
                tbl = D_800C2AE0[idx];
                break;
            case 9:
                tbl = D_800C3180[idx];
                break;
            case 10:
                tbl = D_800C3600[idx];
                break;
            case 11:
                tbl = D_800C3B90[idx];
                break;
            case 12:
                tbl = D_800C4140[idx];
                break;
            case 13:
                tbl = D_800C4300[idx];
                break;
            case 14:
                tbl = D_800C45C0[idx];
                break;
            case 15:
                tbl = D_800C4AE0[idx];
                break;
            }
        }
        blk = 0;
        n = D_800C4C80[gColorIndex];
        mask = 1;
        for (i = 0; i < n;) {
            if (i == 64) {
                blk = 1;
                mask = 1;
            } else if (i == 128) {
                blk = 2;
                mask = 1;
            }
            if (D_80020AC0[0xA] == 0 && other != NULL) {
                if (mask & other[blk]) {
                    rotateVertsAboutY(0.017453292f, gObjectEntries[gFirstObjectHit + i].w0);
                }
            }
            if ((mask & tbl[blk]) || arg2) {
                gSlotTable[gFirstObjectHit + i].flags &= ~0xC00;
            } else {
                gSlotTable[gFirstObjectHit + i].flags |= 0xC00;
            }
            i++;
            mask <<= 1;
        }
    }
}

