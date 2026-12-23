#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];
extern s32 D_800E2B78;
extern s32 D_800E2B7C;
extern u8 D_800E2B9C;

s32 func_8006E0B4(void *arg0) {
    s32 flags;

    if (setActorFlagAndRefresh(arg0, D_80020AC0[0xA] < 5)) {
        return 1;
    }
    switch (*(u32 *)((s8 *)arg0 + 0x2C) & 0xF) {
    case 1:
    case 2:
        if (*(s32 *)((s8 *)arg0 + 0x2C) & 0xF0) {
            *(s16 *)((s8 *)arg0 + 0xE) = ((*(s32 *)((s8 *)arg0 + 0x2C) & 0xF) == 1 ? 0x82 : 0xBE) - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
            *(s16 *)((s8 *)arg0 + 0x1C) = 0;
            *(s16 *)((s8 *)arg0 + 0x20) = 0;
            *(s16 *)((s8 *)arg0 + 0x1E) = (*(s16 *)((s8 *)arg0 + 0x16) >> 1) - 1;
            *(s16 *)((s8 *)arg0 + 0x22) = *(s16 *)((s8 *)arg0 + 0x14) - 1;
            *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
            refreshActorDisplay(arg0);
            D_800E2B78 = 0x10;
            D_800E2B7C = 1;
        }
        if ((*(s32 *)((s8 *)arg0 + 0x2C) & 0xF) == D_800E2B9C + 1) {
            if (*(s8 *)((s8 *)arg0 + 0x1A) != 0) {
                setActorFlagAndRefresh(arg0, 0);
                *(u8 *)((s8 *)arg0 + 0x18) = 0xFF;
                D_800E2B78 = 0x10;
                D_800E2B7C = 1;
            } else {
                *(u8 *)((s8 *)arg0 + 0x18) = D_800E2B78 * 8 + 0x7F;
                D_800E2B78 += D_800E2B7C;
                if (D_800E2B78 > 0x10) {
                    D_800E2B78 = 0x10;
                    D_800E2B7C = -1;
                } else if (D_800E2B78 < 0) {
                    D_800E2B78 = 0;
                    D_800E2B7C = 1;
                }
            }
            refreshActorDisplay(arg0);
        } else {
            setActorFlagAndRefresh(arg0, 1);
        }
        return 1;
    }
    flags = *(s32 *)((s8 *)arg0 + 0x2C);
    if (flags & 0xF0) {
        s16 x = ((flags & 0xF) == 9 ? 0x82 : 0xBE) - (*(s16 *)((s8 *)arg0 + 0x14) / 2);
        *(s16 *)((s8 *)arg0 + 0xE) = x;
        *(s16 *)((s8 *)arg0 + 0x20) = 0;
        *(s16 *)((s8 *)arg0 + 0x1C) = *(s16 *)((s8 *)arg0 + 0x16) >> 1;
        *(s16 *)((s8 *)arg0 + 0x1E) = *(s16 *)((s8 *)arg0 + 0x16) - 1;
        *(s16 *)((s8 *)arg0 + 0x22) = *(s16 *)((s8 *)arg0 + 0x14) - 1;
        *(s32 *)((s8 *)arg0 + 0x2C) &= 0xF;
        refreshActorDisplay(arg0);
    }
    return 1;
}

