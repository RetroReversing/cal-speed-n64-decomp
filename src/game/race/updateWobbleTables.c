#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPoolEntryValue();
extern char gPurpleSlotIds[];
extern char gJumpSlotIds[];
extern char gGreenRecordAssetIds[];
extern u16 D_800EC3DA;
extern u16 D_800EC3DE;
extern u16 D_800EC3E2;
extern f32 gPurpleWobblePhase;
extern f32 gJumpWobblePhase;
extern f32 gGreenWobblePhase;

/* Advances the three wobble phases by speed * 5, wraps each into [0, 4), and writes the table entries they select to the three output handles. */ void updateWobbleTables(f32 speed) {
    f32 wrappedPhase;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 newPhase;
    f32 temp_fv1_2;
    f32 temp_fv1_3;

    newPhase = gPurpleWobblePhase + (speed * 5.0f);
    gPurpleWobblePhase = newPhase;
    if (newPhase >= 4.0f) {
        do {
            wrappedPhase = gPurpleWobblePhase - 4.0f;
            gPurpleWobblePhase = wrappedPhase;
        } while (wrappedPhase >= 4.0f);
    }
    temp_fv1_2 = gGreenWobblePhase + (speed * 5.0f);
    gGreenWobblePhase = temp_fv1_2;
    if (temp_fv1_2 >= 4.0f) {
        do {
            temp_fv0_2 = gGreenWobblePhase - 4.0f;
            gGreenWobblePhase = temp_fv0_2;
        } while (temp_fv0_2 >= 4.0f);
    }
    temp_fv1_3 = gJumpWobblePhase + (speed * 5.0f);
    gJumpWobblePhase = temp_fv1_3;
    if (temp_fv1_3 >= 4.0f) {
        do {
            temp_fv0_3 = gJumpWobblePhase - 4.0f;
            gJumpWobblePhase = temp_fv0_3;
        } while (temp_fv0_3 >= 4.0f);
    }
    setPoolEntryValue(D_800EC3DA, -1, *(u16 *)(gPurpleSlotIds + ((s32) gPurpleWobblePhase * 2)));
    setPoolEntryValue(D_800EC3E2, -1, *(u16 *)(gGreenRecordAssetIds + ((s32) gGreenWobblePhase * 2)));
    setPoolEntryValue(D_800EC3DE, -1, *(u16 *)(gJumpSlotIds + ((s32) gJumpWobblePhase * 2)));
}

