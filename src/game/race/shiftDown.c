#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Drops the car one gear (never below 1) when its shift timer at +0x6B4 is under the threshold at +0x68C, then resets that timer. */ void shiftDown(void *car) {
    s32 newGear;
    f32 shiftThreshold;

    if (M2C_FIELD(car, s16 *, 0x442) >= 2) {
        shiftThreshold = M2C_FIELD(car, f32 *, 0x68C);
        if (M2C_FIELD(car, f32 *, 0x6B4) < shiftThreshold) {
            M2C_FIELD(car, f32 *, 0x6B4) = (f32) (shiftThreshold + 1.0f);
            newGear = (u16) M2C_FIELD(car, s16 *, 0x442) - 1;
            M2C_FIELD(car, s16 *, 0x442) = (s16) newGear;
        }
    }
}

