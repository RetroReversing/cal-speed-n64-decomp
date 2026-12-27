#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 queueSoundCommand();
typedef struct { s16 x_0; s16 x_2; char pad_4[2]; } Rec_D_801347A0;
extern Rec_D_801347A0 gSoundSlots[];
extern char D_801347A2[];
extern s16 D_80142756;
extern s32 gVoiceSoundBase;
extern s32 D_801427C4;
extern s32 gSfxGroupActive;
extern s32 D_8014FD48;

/* Resets the slot state: calls queueSoundCommand with 0xFFFF, clears two counters and two flags, marks the twelve records in gSoundSlots as free (x_0 = -1), then sets the twelve-entry s16 list to -1. */ void resetSlotState(void) {
    char *listPtr;
    s32 i;
    s32 none;

    queueSoundCommand(0xFFFF);
    {
    i = 0;
        gVoiceSoundBase = 0;
    D_801427C4 = 0;
    gSfxGroupActive = 0;
    D_8014FD48 = 0;
    }
    do {
        gSoundSlots[i].x_2 = 0;
        gSoundSlots[i].x_0 = -1;
        
        i += 1;
    } while (i < 0xC);
    none = -1;
    i = 0xB;
    listPtr = &D_80142756;
    do {
        *(s16 *)listPtr = none;
        i -= 1;
        listPtr -= 2;
    } while (i >= 0);
}

