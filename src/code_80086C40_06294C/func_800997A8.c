#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *);
void setActorFrameRect(void *, s32, s32, s32);
s32 setActorFlagAndRefresh(void *, s32);
extern s16 gAnimGroupCount;
extern s8 D_800F6100;
extern u8 D_800F8020;
extern char D_80151BF8[];
extern s32 gPlayMode;
extern u8 func_800954D0[];

s32 func_800997A8(void *arg0) {
    s32 var_a1;
    s16 a2;
    s32 s0;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 v0;
    s16 a1_2;
    u32 v1;

    v1 = *(u32 *)((char *)arg0 + 0x2C);
    s0 = (v1 >> 8) & 0xF;
    s3 = ((v1 >> 12) & 0xF) == 0;
    s2 = v1 & 0xF;
    s4 = (v1 >> 4) & 0xF;
    if (s0 >= gAnimGroupCount) {
        *(s32 *)((char *)arg0 + 0x28) = 0;
        return setActorFlagAndRefresh(arg0, 1) & 0xFF;
    }
    var_a1 = 0;
    if ((((u32)(gPlayMode - 9) >= 2U) && ((gPlayMode != 3) & (gPlayMode != 0))) || (D_800F8020 == 0)) {
        var_a1 = 1;
    }
    if (setActorFlagAndRefresh(arg0, var_a1) & 0xFF) {
        return 1;
    }
    s0 = func_800954D0[s0 * 0x30];
    v0 = (s32)(*(u16 *)(D_80151BF8 + (s0 * 0x2C8)) << 0x10) >> 0x12;
    a1_2 = v0;
    if (D_800F6100 != 0) {
        a1_2 = (s16)((f32)v0 * 1.61f);
    }
    if (a1_2 < 0) {
        a1_2 = -a1_2;
    }
    switch (s2) {
    case 0:
        a2 = (s16)(a1_2 / 100) % 10;
        if ((gAnimGroupCount != 1) & (s0 == 0)) {
            *(s16 *)((char *)arg0 + 0x10) = 0x64;
        }
        break;
    case 1:
        a2 = (s16)(a1_2 / 10) % 10;
        if ((gAnimGroupCount != 1) & (s0 == 0)) {
            *(s16 *)((char *)arg0 + 0x10) = 0x64;
        }
        break;
    case 2:
        a2 = a1_2 % 10;
        if ((gAnimGroupCount != 1) & (s0 == 0)) {
            *(s16 *)((char *)arg0 + 0x10) = 0x64;
        }
        break;
    case 3:
        if ((gAnimGroupCount != 1) & (s0 == 0)) {
            *(s16 *)((char *)arg0 + 0x10) = 0x6B;
        }
        if (D_800F6100 == 0) {
            setActorFlagAndRefresh(arg0, 1);
        }
        refreshActorDisplay(arg0);
        return 1;
    default:
        return 1;
    }
    if ((s4 != a2) | (s3 != 0)) {
        *(u32 *)((char *)arg0 + 0x2C) = (*(u32 *)((char *)arg0 + 0x2C) & 0xFFFF0F0F) | ((a2 & 0xF) * 0x10) | 0x1000;
        setActorFrameRect(arg0, a2, 0xA, 0xF);
    }
    return 1;
}

