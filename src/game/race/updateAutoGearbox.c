#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK initGear(void *, f32, f32);
M2C_UNK shiftUp(void *);
M2C_UNK shiftDown(void *);
extern f32 D_8007D48C;

/* Automatic gearbox: picks the gear (1 to 4) from the car's speed and engine revs, shifting up or down with hysteresis. Gear 0 is neutral and is used when auto shift is off. */
void updateAutoGearbox(void *car) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_fv0;
    s16 autoShift;
    s16 gear;
    s16 speed;
    void *temp_v0;

    temp_ft0 = (M2C_FIELD(car, f32 *, 0x418) + 3.0f) * 0.25f;
    temp_v0 = M2C_FIELD(car, M2C_UNK **, 0);
    temp_fs0 = D_8007D48C * M2C_FIELD(temp_v0, f32 *, 0xD8) * temp_ft0;
    speed = (s32) (M2C_FIELD(car, u16 *, 0x7C6) << 0x10) >> 0x12;
    temp_fs1 = D_8007D48C * M2C_FIELD(temp_v0, f32 *, 0xDC) * temp_ft0;
    autoShift = M2C_FIELD(car, s16 *, 0x444);
    if (autoShift == 0) {
        M2C_FIELD(car, s16 *, 0x442) = autoShift;
        return;
    }
    if (M2C_FIELD(car, s16 *, 0x442) == 0) {
        initGear(car, temp_fs0, temp_fs1);
    }
    gear = M2C_FIELD(car, s16 *, 0x442);
    if (gear == 2 && speed < 0x1E) {
        shiftDown(car);
    } else if (gear == 3 && speed < 0x46) {
        shiftDown(car);
    } else if (gear == 4 && speed < 0x6E) {
        shiftDown(car);
    } else {
        temp_fv0 = M2C_FIELD(car, f32 *, 0x45C);
        if ((temp_fs0 < temp_fv0) && (((gear == 1) && (speed >= 0x1A)) || ((gear == 2) && (speed >= 0x42)) || ((gear == 3) && (speed >= 0x6A)))) {
            shiftUp(car);
            return;
        }
        if (temp_fv0 < temp_fs1) {
            shiftDown(car);
        }
    }
}
