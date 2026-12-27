#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_8001FF4C;
f32 getCountdownRemaining();
void refreshActorDisplay();
void setActorFrameRect();
f32 computeRaceTimeLimit();
s32 setActorFlagAndRefresh();
s32 formatTimerDigits(f32, s32 *, s32);     /* extern */
extern char gSchedulerState[];
extern s32 D_800E4C40;
extern s32 D_800E4C44;
extern char D_800E4C70[];
extern s16 gAnimGroupCount;
extern u8 D_800F8030;
extern u8 D_80141110;
extern s32 gRacerSelectMode;
extern s8 D_80141DD0;
extern s8 gRaceDifficulty;
extern s16 gTrackData;
extern s32 gPlayMode;

/* Updates one countdown digit actor: for cell kind 0 it reformats the timer text from the countdown, then sets the digit glyph and frame rect; returns 1 unless the actor is hidden. */ /* Updates one countdown digit actor: refreshes the timer text while it is in use and sets the digit glyph and frame rect for its cell; returns 1 unless the actor is hidden. */ s32 updateTimerDigitActor(void *actor) {
    f32 timeValue;
    s32 flagBit;
    s32 timeInt;
    s32 digitChar;
    s32 showFlag;
    u32 cell;
    u8 digitGlyph;
    s32 cellKind;
    s32 prevDigit;
    s32 hiIsZero;

    cell = (*(u32 *)((s8 *)actor + 0x2C));
    hiIsZero = ((cell >> 8) & 0xF) == 0;
    cellKind = cell & 0xF;
    prevDigit = (cell >> 4) & 0xF;
    if (!((((u32) (gPlayMode - 9) < 2U) || (gPlayMode == 9) || (gPlayMode == 3) || (gPlayMode == 0)) && (D_80141110 != 0) && (D_80141DD0 == 0))) {
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    if (cellKind == 3) {
        if (gAnimGroupCount >= 2) {
            (*(s16 *)((s8 *)actor + 0xE)) = 0x14;
            (*(s16 *)((s8 *)actor + 0x10)) = 0xF;
            refreshActorDisplay(actor);
        }
        setActorFlagAndRefresh(actor, 0);
        return 1;
    }
    if (cellKind == 0) {
        if ((u32) (gPlayMode - 9) < 2U) {
            if (gRacerSelectMode == 2) {
                timeValue = 999.0f;
            } else if (D_800F8030 != 0) {
                timeValue = (f32) (gTrackData + ((5 - gRaceDifficulty) * 4));
            } else {
                timeValue = computeRaceTimeLimit();
            }
        } else {
            timeValue = getCountdownRemaining();
            if (timeValue < 0.0f) {
                timeValue = 0.0f;
            }
        }
        formatTimerDigits(timeValue, D_800E4C70, 0x63);
        timeInt = (s32) timeValue;
        D_800E4C44 = timeInt;
        if ((timeInt < 6) && (D_800E4C40 != timeInt)) {
            D_800E4C40 = timeInt;
        }
    }
    if (gAnimGroupCount >= 2) {
        (*(s16 *)((s8 *)actor + 0x10)) = 0x19;
        if (cellKind == 0) {
            (*(s16 *)((s8 *)actor + 0xE)) = 0x14;
        } else if (cellKind == 1) {
            (*(s16 *)((s8 *)actor + 0xE)) = 0x23;
        } else {
            (*(s16 *)((s8 *)actor + 0xE)) = 0x32;
        }
        refreshActorDisplay(actor);
    }
    digitGlyph = *(D_800E4C70 + ((*(u32 *)((s8 *)actor + 0x2C)) & 0xF));
    digitChar = digitGlyph & 0xFF;
    if (digitChar == 0x20) {
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    showFlag = 0;
    if (D_800E4C44 < 6) {
        flagBit = D_8001FF4C & 8; showFlag = flagBit != 0;
    }
    if (!(setActorFlagAndRefresh(actor, showFlag) & 0xFF)) {
        if ((prevDigit != digitChar) | (hiIsZero != 0)) {
            (*(u32 *)((s8 *)actor + 0x2C)) = (u32) (((*(u32 *)((s8 *)actor + 0x2C)) & ~0xFF0) | ((digitGlyph & 0xF) * 0x10) | 0x100);
            setActorFrameRect(actor, digitChar, 0xE, 0x14);
        }
    }
    return 1;
}

