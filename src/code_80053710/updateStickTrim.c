#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern short gStickTrimLimitX;
extern short gStickTrimX;
extern short gStickTrimLimitY;
extern short gStickTrimY;
f32 clampScaledValue(s32, f32, f32);
extern volatile u16 gPadButtons[];
extern volatile u8 gPadStickRangeX[];
extern volatile u8 gPadStickRangeY[];
extern volatile u8 gPadStickX[];
extern volatile u8 gPadStickY[];

/* Per frame: while L and R are both held on a pad, sets the stick trim from that pad's scaled stick position (X negated, Y as is), using the trim limits when set. */ void updateStickTrim(void) {
    s32 offset;
    volatile u16 *padButtons;

    padButtons = gPadButtons;
    offset = 0;
    do {
        if ((*padButtons & 0x20) && (*padButtons & 0x10)) {
            if (gStickTrimLimitX != 0) {
                gStickTrimX = -clampScaledValue((s8) gPadStickX[offset], (s8) gPadStickRangeX[offset] * 0.95f, gStickTrimLimitX);
            }
            if (gStickTrimLimitY != 0) {
                gStickTrimY = clampScaledValue((s8) gPadStickY[offset], (s8) gPadStickRangeY[offset] * 0.95f, gStickTrimLimitY);
            }
        }
        offset += 2;
        padButtons++;
    } while (offset < 8);
}

