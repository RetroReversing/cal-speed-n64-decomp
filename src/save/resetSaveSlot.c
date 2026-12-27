#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initSaveSlotDefaults();
extern char saveSlotFileNo[];
extern char D_800F8044[];
extern char D_800F9780[];
extern char saveSlotStatus[];
extern char gSaveSlotLoaded[];

/* Resets save slot slot: calls initSaveSlotDefaults, then clears its state bytes and sets its file number to -1 (no file). */ void resetSaveSlot(s32 slot) {
    initSaveSlotDefaults();
    *(D_800F9780 + slot) = 0;
    *(gSaveSlotLoaded + slot) = 0;
    *(D_800F8044 + slot) = 0;
    *(saveSlotFileNo + slot) = -1;
    *(saveSlotStatus + slot) = 0;
}

