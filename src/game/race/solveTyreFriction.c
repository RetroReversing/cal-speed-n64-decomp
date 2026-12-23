#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x3F4];
    f32 x3F4;
    u8 pad3F8[0x40];
    f32 x438;
    u8 pad43C[0x1D8];
    f32 x614;
    u8 pad618[0x7C];
    f32 x694;
} Obj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    f32 x1C;
    f32 x20;
    f32 x24;
    f32 x28;
    u8 pad2C[0x18];
    f32 x44;
    f32 x48;
    f32 x4C;
    f32 x50;
    f32 x54;
    u8 x58;
} Tyre;

f32 safeDivideF32(Vec *);
f32 sqrtf(f32);
extern f64 D_800DC0C0;

/* Brush-model tyre friction: updates the tyre's slip state and writes the longitudinal (longOut) and lateral (lateralOut) forces. */ /* Brush-model tyre friction: updates the tyre's slip state and writes the longitudinal (fxOut) and lateral (fzOut) forces. */ void solveTyreFriction(Obj *car, Vec *velocity, f32 normalLoad, f32 timeStep, Tyre *tyre, f32 *lateralOut, f32 *longOut) {
    s32 state;
    f32 stiff;
    f32 k;
    s32 __repair_phase_held;
    f32 dt;
    f32 slipRatio;
    f32 peakForce;
    f32 limit;
    f32 negLimit;
    f32 slipSpeed;
    f32 __repair_phase_slip;
    f32 __repair_phase_len;
    f32 z;
    f32 a;
    f32 b;
    f32 c;
    f32 s;
    f32 grip;
    f32 ret;
    f32 x44_1;
    f32 x44_2;
    f32 x44_3;
    f32 x44_4;
    f32 v;
    f32 __repair_phase_v;
    f32 b1;
    f32 c1;
    f32 __repair_phase_c1;
    f32 f;
    f32 __repair_phase_f;
    f32 z2;

    if (normalLoad > 1100.0f) {
        normalLoad = 1100.0f;
    }
    limit = car->x614;
    stiff = tyre->x0;
    tyre->x58 = 0;
    slipRatio = velocity->z / stiff;
    k = limit * tyre->x0;
    dt = timeStep;
    peakForce = tyre->x10 * normalLoad;
    limit = k * dt;
    timeStep = limit / (k + 1.0f / tyre->x14);
    limit = peakForce * stiff;
    if (slipRatio < tyre->x48) {
        tyre->x4C = limit;
        tyre->x48 = tyre->x48 + (dt - limit) * tyre->x14 * car->x694;
        if (tyre->x48 <= slipRatio) {
            state = 10;
            tyre->x58 = state;
            tyre->x48 = slipRatio;
        } else {
            slipSpeed = velocity->z - tyre->x48 * tyre->x0;
            limit = sqrtf(slipSpeed * slipSpeed + velocity->x * velocity->x);
            if (limit == 0.0f) {
                *longOut = peakForce;
                *lateralOut = 0.0f;
            } else {
                *longOut = -peakForce * slipSpeed / limit;
                *lateralOut = -peakForce * velocity->x / limit;
            }
            state = 20;
            tyre->x58 = state;
            return;
        }
    } else if (tyre->x48 < slipRatio) {
        negLimit = -limit;
        tyre->x4C = negLimit;
        if (dt < negLimit / 2.0f) {
            tyre->x48 = slipRatio - (slipRatio - tyre->x48) * fabsf(car->x3F4);
        } else {
            tyre->x48 = tyre->x48 + (dt - negLimit) * tyre->x14 * car->x694;
        }
        if (slipRatio <= tyre->x48) {
            tyre->x48 = slipRatio;
            state = 30;
            tyre->x58 = state;
        } else {
            __repair_phase_slip = velocity->z - tyre->x48 * tyre->x0;
            limit = sqrtf(__repair_phase_slip * __repair_phase_slip + velocity->x * velocity->x);
            if (limit == 0.0f) {
                *longOut = -peakForce;
                *lateralOut = 0.0f;
            } else {
                peakForce = -peakForce;
                *longOut = peakForce * __repair_phase_slip / limit;
                if (D_800DC0C0 < car->x438) {
                    __repair_phase_len = sqrtf(velocity->z * velocity->z + velocity->x * velocity->x);
                    *lateralOut = peakForce * velocity->x / (__repair_phase_len + 2.0f);
                } else {
                    *lateralOut = peakForce * velocity->x / limit;
                }
            }
            __repair_phase_held = 40;
            tyre->x58 = __repair_phase_held;
            return;
        }
    }
    tyre->x4C = 0.0f;
    z2 = tyre->x4C;
    if (normalLoad <= z2) {
        *lateralOut = z2;
        *longOut = z2;
        tyre->x58 += 3;
        tyre->x48 += (dt * tyre->x14) * car->x694;
        return;
    }
    if (timeStep != z2) {
        if (limit <= timeStep) {
            *longOut = peakForce;
            *lateralOut = z2;
            tyre->x4C = limit;
            tyre->x58 += 4;
            tyre->x48 += ((dt - limit) * tyre->x14) * car->x694;
            return;
        } else if (timeStep <= -limit) { f32 limit_new;
            limit_new = -limit;
            *longOut = -peakForce;
            *lateralOut = z2;
            tyre->x4C = limit_new;
            tyre->x58 += 5;
            tyre->x48 += ((dt - limit_new) * tyre->x14) * car->x694;
            return;
        } else {
            k = (timeStep / tyre->x0) / normalLoad;
            *longOut = (timeStep / tyre->x0);
            s = sqrtf(tyre->x10 * tyre->x10 - k * k);
            b = (tyre->x20 * tyre->x20) / (s * 3.0f);
            a = (s * 3.0f) / tyre->x20;
            c = (tyre->x20 * tyre->x20) * tyre->x20 / (s * 27.0f * s);
        }
    } else {
        *longOut = z2;
        b = tyre->x24;
        c = tyre->x28;
        s = tyre->x10;
        a = tyre->x1C;
    }
    grip = s * normalLoad;
    ret = safeDivideF32(velocity);
    tyre->x4C = 0.0f;
    z = tyre->x4C;
    if (z <= ret) {
        if (a <= ret) {
            stiff = -velocity->x;
            x44_1 = tyre->x44 + stiff * car->x694;
            v = tyre->x4 * x44_1 + tyre->x8 * stiff;
            tyre->x44 = x44_1;
            *lateralOut = v;
            if (v < -grip) {
                *lateralOut = -grip;
                tyre->x44 = -grip / tyre->x4;
            }
            tyre->x58 += 6;
            tyre->x4C = (*longOut * tyre->x0);
            tyre->x48 += ((dt - tyre->x4C) * tyre->x14) * car->x694;
            return;
        }
        b1 = b * ret;
        c1 = c * ret * ret;
        tyre->x58 += 7;
        k = (velocity->z * tyre->x4) / (normalLoad * ((tyre->x20 - b1) + c1));
        if (k < z) {
            k = -k;
        }
        if (k * car->x694 < 0.5f) {
            x44_2 = tyre->x44;
            stiff = -k * x44_2 - velocity->x;
            x44_2 = x44_2 + stiff * car->x694;
            tyre->x44 = x44_2;
            *lateralOut = tyre->x4 * x44_2 + tyre->x8 * stiff;
            tyre->x58 += 100;
            return;
        }
        f = -(tyre->x20 * ret - b1 * ret + c1 * ret) * normalLoad;
        *lateralOut = f;
        tyre->x58 -= 56;
        tyre->x44 = f / tyre->x4;
        return;
    }
    if (ret <= -a) {
        stiff = -velocity->x;
        x44_3 = tyre->x44 + stiff * car->x694;
        __repair_phase_v = tyre->x4 * x44_3 + tyre->x8 * stiff;
        tyre->x44 = x44_3;
        *lateralOut = __repair_phase_v;
        if (grip < __repair_phase_v) {
            *lateralOut = grip;
            tyre->x44 = grip / tyre->x4;
        }
        tyre->x58 += 8;
        tyre->x4C = (*longOut * tyre->x0);
        tyre->x48 += ((dt - tyre->x4C) * tyre->x14) * car->x694;
        return;
    }
    b1 = b * ret;
    __repair_phase_c1 = c * ret * ret;
    tyre->x58 += 9;
    k = (velocity->z * tyre->x4) / (normalLoad * ((tyre->x20 + b1) + __repair_phase_c1));
    if (k < z) {
        k = -k;
    }
    if (k * car->x694 < 0.5f) {
        x44_4 = tyre->x44;
        stiff = -k * x44_4 - velocity->x;
        x44_4 = x44_4 + stiff * car->x694;
        tyre->x44 = x44_4;
        *lateralOut = tyre->x4 * x44_4 + tyre->x8 * stiff;
        tyre->x58 += 100;
        return;
    }
    __repair_phase_f = -(tyre->x20 * ret + b1 * ret + __repair_phase_c1 * ret) * normalLoad;
    *lateralOut = __repair_phase_f;
    tyre->x58 -= 56;
    tyre->x44 = __repair_phase_f / tyre->x4;
}

