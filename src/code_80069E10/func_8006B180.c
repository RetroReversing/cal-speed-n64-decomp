#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void ensureTimingInit(void);
void updateCachedBytes(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);
extern u8 D_8006BD88;
extern s32 D_8006BD90;
extern s32 D_8006BD94;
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
} IndexedRow;
extern IndexedRow D_8006BD98[];

void func_8006B180(s32 arg0) {
    f32 t;
    f32 u;

    if (arg0 == 0x13) {
        if (D_8006BD88 == 0) {
            ensureTimingInit();
        }
        t = gTimingFraction;
        u = 1.0f - t;
        updateCachedBytes(0,
            D_8006BD98[D_8006BD90].m0 * t + D_8006BD98[D_8006BD94].m0 * u,
            D_8006BD98[D_8006BD90].m1 * t + D_8006BD98[D_8006BD94].m1 * u,
            D_8006BD98[D_8006BD90].m2 * t + D_8006BD98[D_8006BD94].m2 * u,
            D_8006BD98[D_8006BD90].m3 * t + D_8006BD98[D_8006BD94].m3 * u);
        updateCachedBytes(1,
            D_8006BD98[D_8006BD90].m4 * t + D_8006BD98[D_8006BD94].m4 * u,
            D_8006BD98[D_8006BD90].m5 * t + D_8006BD98[D_8006BD94].m5 * u,
            D_8006BD98[D_8006BD90].m6 * t + D_8006BD98[D_8006BD94].m6 * u,
            D_8006BD98[D_8006BD90].m7 * t + D_8006BD98[D_8006BD94].m7 * u);
    } else {
        updateCachedBytes(0, D_8006BD98[arg0].m0, D_8006BD98[arg0].m1, D_8006BD98[arg0].m2, D_8006BD98[arg0].m3);
        updateCachedBytes(1, D_8006BD98[arg0].m4, D_8006BD98[arg0].m5, D_8006BD98[arg0].m6, D_8006BD98[arg0].m7);
    }
}

