#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];
extern char D_8006ED4C[];
extern s32 D_800E2B70;
extern s32 D_800E2B74;
extern s8 D_800E2B94;

s32 func_8006DDA8(void *arg0) {
    if (setActorFlagAndRefresh(arg0, D_80020AC0[0xA] != 1)) {
        return 1;
    }
    switch (*(u32 *)((s8 *)arg0 + 0x2C) & 0xF) {
    case 15:
        *(void **)((s8 *)arg0 + 4) = D_8006ED4C;
        refreshActorDisplay(arg0);
        *(s32 *)((s8 *)arg0 + 0x28) = 0;
        break;
    case 0:
        if (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF0) {
            *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
            *(s16 *)((s8 *)arg0 + 0xE) = 0xB9 - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
            refreshActorDisplay(arg0);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF0) {
            *(s16 *)((s8 *)arg0 + 0x1C) = 0;
            *(s16 *)((s8 *)arg0 + 0x20) = 0;
            *(s16 *)((s8 *)arg0 + 0xE) = 0xA5 - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
            *(s16 *)((s8 *)arg0 + 0x1E) = (*(s16 *)((s8 *)arg0 + 0x16) >> 1) - 1;
            *(s16 *)((s8 *)arg0 + 0x22) = *(s16 *)((s8 *)arg0 + 0x14) - 1;
            *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
            refreshActorDisplay(arg0);
            D_800E2B70 = 0x10;
            D_800E2B74 = 1;
        }
        if (D_800E2B94 == (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF) - 1) {
            if (*(s8 *)((s8 *)arg0 + 0x1A) != 0) {
                setActorFlagAndRefresh(arg0, 0);
                *(u8 *)((s8 *)arg0 + 0x18) = 0xFF;
                D_800E2B70 = 0x10;
                D_800E2B74 = 1;
            } else {
                *(u8 *)((s8 *)arg0 + 0x18) = D_800E2B70 * 8 + 0x7F;
                D_800E2B70 += D_800E2B74;
                if (D_800E2B70 > 0x10) {
                    D_800E2B70 = 0x10;
                    D_800E2B74 = -1;
                } else if (D_800E2B70 < 0) {
                    D_800E2B70 = 0;
                    D_800E2B74 = 1;
                }
            }
            refreshActorDisplay(arg0);
        } else {
            setActorFlagAndRefresh(arg0, 1);
        }
        return 1;
    case 7:
        break;
    default:
        if (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF0) {
            s16 x = 0xA5 - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
            *(s16 *)((s8 *)arg0 + 0xE) = x;
            *(s16 *)((s8 *)arg0 + 0x20) = 0;
            *(s16 *)((s8 *)arg0 + 0x1C) = *(s16 *)((s8 *)arg0 + 0x16) >> 1;
            *(s16 *)((s8 *)arg0 + 0x1E) = *(s16 *)((s8 *)arg0 + 0x16) - 1;
            *(s16 *)((s8 *)arg0 + 0x22) = *(s16 *)((s8 *)arg0 + 0x14) - 1;
            *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
            refreshActorDisplay(arg0);
        }
        break;
    }
    return 1;
}

