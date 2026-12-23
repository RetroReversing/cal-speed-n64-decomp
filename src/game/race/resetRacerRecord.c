#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 nextSpawnSlot;
extern f32 gGameTime;
extern s16 gSlotIndex;

typedef struct {
    char pad0[0x10C];
    s8 m10C;
    s8 m10D;
    s16 m10E;
    s16 m110;
    s8 m112;
    s8 m113;
    char pad114[0x29];
    s8 m13D;
    s16 m13E;
    s8 m140;
    char pad141[0x13F];
    s32 m280;
    s32 m284;
    char pad288[0x18];
    f32 m2A0;
    s16 m2A4;
    s16 m2A6;
    s16 m2A8;
    s16 m2AA;
} Rec_func_8009ACDC_arg1;
typedef struct {
    char pad0[0x840];
    s8 m840;
    char pad841[0xB];
    s8 m84C;
} Rec_func_8009ACDC_arg0;

/* Resets one racer's per-race record to its starting values. Racers of kind 1 take the next spawn slot (0-3, wrapping). Called from the race-setup loop in initRacerStates. */ void resetRacerRecord(void *arg0, void *arg1) {
    s32 temp_v0;

    (((Rec_func_8009ACDC_arg1 *) arg1)->m2A4) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m280) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m284) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m2A6) = -1;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m2A0) = (f32) gGameTime;
    if ((((Rec_func_8009ACDC_arg0 *) arg0)->m840) == 1) {
        (((Rec_func_8009ACDC_arg1 *) arg1)->m2A8) = (s16) nextSpawnSlot;
        (((Rec_func_8009ACDC_arg1 *) arg1)->m2AA) = (s16) nextSpawnSlot;
        temp_v0 = nextSpawnSlot + 1;
        nextSpawnSlot = temp_v0;
        if (temp_v0 >= 4) {
            nextSpawnSlot = 0;
        }
    } else {
        (((Rec_func_8009ACDC_arg1 *) arg1)->m2A8) = 0;
    }
    if (gSlotIndex == 0) {
        (((Rec_func_8009ACDC_arg0 *) arg0)->m84C) = 1;
    }
    (((Rec_func_8009ACDC_arg1 *) arg1)->m10C) = -1;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m10E) = 1;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m10D) = -1;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m110) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m112) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m140) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m13E) = 0;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m13D) = -1;
    (((Rec_func_8009ACDC_arg1 *) arg1)->m113) = -1;
}

