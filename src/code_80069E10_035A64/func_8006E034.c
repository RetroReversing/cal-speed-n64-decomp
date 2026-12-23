#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];

s32 func_8006E034(void *arg0) {
    if (setActorFlagAndRefresh(arg0, D_80020AC0[0xA] < 5)) {
        return 1;
    }
    if (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF0) {
        *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
        *(s16 *)((s8 *)arg0 + 0xE) = 0xA0 - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
        refreshActorDisplay(arg0);
    }
    return 1;
}

