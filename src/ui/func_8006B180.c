#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void ensureTimingInit(void);
void updateCachedBytes(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);
extern u8 gColorRowsReady;
extern s32 gColorRowIndexA;
extern s32 gColorRowIndexB;
extern f32 gTimingFraction;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
} ColorRow;
extern ColorRow gColorRows[];

/* Loads colour row rowIdx into the two cached colour slots. Row 0x13 blends
 * rows gColorRowIndexA and gColorRowIndexB by gTimingFraction. */
void func_8006B180(s32 rowIdx) {
    f32 frac;
    f32 invFrac;

    if (rowIdx == 0x13) {
        if (gColorRowsReady == 0) {
            ensureTimingInit();
        }
        frac = gTimingFraction;
        invFrac = 1.0f - frac;
        updateCachedBytes(0,
            gColorRows[gColorRowIndexA].m0 * frac + gColorRows[gColorRowIndexB].m0 * invFrac,
            gColorRows[gColorRowIndexA].m1 * frac + gColorRows[gColorRowIndexB].m1 * invFrac,
            gColorRows[gColorRowIndexA].m2 * frac + gColorRows[gColorRowIndexB].m2 * invFrac,
            gColorRows[gColorRowIndexA].m3 * frac + gColorRows[gColorRowIndexB].m3 * invFrac);
        updateCachedBytes(1,
            gColorRows[gColorRowIndexA].m4 * frac + gColorRows[gColorRowIndexB].m4 * invFrac,
            gColorRows[gColorRowIndexA].m5 * frac + gColorRows[gColorRowIndexB].m5 * invFrac,
            gColorRows[gColorRowIndexA].m6 * frac + gColorRows[gColorRowIndexB].m6 * invFrac,
            gColorRows[gColorRowIndexA].m7 * frac + gColorRows[gColorRowIndexB].m7 * invFrac);
    } else {
        updateCachedBytes(0, gColorRows[rowIdx].m0, gColorRows[rowIdx].m1, gColorRows[rowIdx].m2, gColorRows[rowIdx].m3);
        updateCachedBytes(1, gColorRows[rowIdx].m4, gColorRows[rowIdx].m5, gColorRows[rowIdx].m6, gColorRows[rowIdx].m7);
    }
}

