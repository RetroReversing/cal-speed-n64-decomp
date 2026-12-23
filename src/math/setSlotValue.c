#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800E3DB8[];
extern s8 D_800E3DBB;

/* Sets the value byte for one of the four slots; slot -1 sets all four. */ void setSlotValue(s32 slot, s8 value) {
    s32 i;
    char *p;

    if (slot == -1) {
        i = 3;
        p = &D_800E3DBB;
        do {
            *(s8 *)p = value;
            i -= 1;
            p -= 1;
        } while (i >= 0);
        return;
    }
    if (slot < 4) {
        *(D_800E3DB8 + slot) = value;
    }
    return;
}

