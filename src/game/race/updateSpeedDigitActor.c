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

/* Updates one digit actor of the speed readout. The actor's packed field gives
 * its slot, digit position and previous digit. The racer's speed (converted to
 * mph when D_800F6100 is set) is split into digits and the digit is redrawn
 * when it changes. Returns 1 when the digit was handled. */
s32 updateSpeedDigitActor(void *actor) {
    s32 hide;
    s16 digit;
    s32 slotIdx;
    s32 digitPos;
    s32 leadBlank;
    s32 prevDigit;
    s32 speedRaw;
    s16 speed;
    u32 packed;

    packed = *(u32 *)((char *)actor + 0x2C);
    slotIdx = (packed >> 8) & 0xF;
    leadBlank = ((packed >> 12) & 0xF) == 0;
    digitPos = packed & 0xF;
    prevDigit = (packed >> 4) & 0xF;
    if (slotIdx >= gAnimGroupCount) {
        *(s32 *)((char *)actor + 0x28) = 0;
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    hide = 0;
    if ((((u32)(gPlayMode - 9) >= 2U) && ((gPlayMode != 3) & (gPlayMode != 0))) || (D_800F8020 == 0)) {
        hide = 1;
    }
    if (setActorFlagAndRefresh(actor, hide) & 0xFF) {
        return 1;
    }
    slotIdx = func_800954D0[slotIdx * 0x30];
    speedRaw = (s32)(*(u16 *)(D_80151BF8 + (slotIdx * 0x2C8)) << 0x10) >> 0x12;
    speed = speedRaw;
    if (D_800F6100 != 0) {
        speed = (s16)((f32)speedRaw * 1.61f);
    }
    if (speed < 0) {
        speed = -speed;
    }
    switch (digitPos) {
    case 0:
        digit = (s16)(speed / 100) % 10;
        if ((gAnimGroupCount != 1) & (slotIdx == 0)) {
            *(s16 *)((char *)actor + 0x10) = 0x64;
        }
        break;
    case 1:
        digit = (s16)(speed / 10) % 10;
        if ((gAnimGroupCount != 1) & (slotIdx == 0)) {
            *(s16 *)((char *)actor + 0x10) = 0x64;
        }
        break;
    case 2:
        digit = speed % 10;
        if ((gAnimGroupCount != 1) & (slotIdx == 0)) {
            *(s16 *)((char *)actor + 0x10) = 0x64;
        }
        break;
    case 3:
        if ((gAnimGroupCount != 1) & (slotIdx == 0)) {
            *(s16 *)((char *)actor + 0x10) = 0x6B;
        }
        if (D_800F6100 == 0) {
            setActorFlagAndRefresh(actor, 1);
        }
        refreshActorDisplay(actor);
        return 1;
    default:
        return 1;
    }
    if ((prevDigit != digit) | (leadBlank != 0)) {
        *(u32 *)((char *)actor + 0x2C) = (*(u32 *)((char *)actor + 0x2C) & 0xFFFF0F0F) | ((digit & 0xF) * 0x10) | 0x1000;
        setActorFrameRect(actor, digit, 0xA, 0xF);
    }
    return 1;
}

