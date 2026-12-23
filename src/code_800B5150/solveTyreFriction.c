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

void solveTyreFriction(Obj *car, Vec *vel, f32 load, f32 timeStep, Tyre *t, f32 *fx, f32 *fz) {
    s32 held;
    f32 stiff;
    f32 k;
    s32 __repair_phase_held;
    f32 dt;
    f32 ratio;
    f32 maxF;
    f32 limit;
    f32 nlimit;
    f32 slip;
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

    if (load > 1100.0f) {
        load = 1100.0f;
    }
    limit = car->x614;
    stiff = t->x0;
    t->x58 = 0;
    ratio = vel->z / stiff;
    k = limit * t->x0;
    dt = timeStep;
    maxF = t->x10 * load;
    limit = k * dt;
    timeStep = limit / (k + 1.0f / t->x14);
    limit = maxF * stiff;
    if (ratio < t->x48) {
        t->x4C = limit;
        t->x48 = t->x48 + (dt - limit) * t->x14 * car->x694;
        if (t->x48 <= ratio) {
            held = 10;
            t->x58 = held;
            t->x48 = ratio;
        } else {
            slip = vel->z - t->x48 * t->x0;
            limit = sqrtf(slip * slip + vel->x * vel->x);
            if (limit == 0.0f) {
                *fz = maxF;
                *fx = 0.0f;
            } else {
                *fz = -maxF * slip / limit;
                *fx = -maxF * vel->x / limit;
            }
            held = 20;
            t->x58 = held;
            return;
        }
    } else if (t->x48 < ratio) {
        nlimit = -limit;
        t->x4C = nlimit;
        if (dt < nlimit / 2.0f) {
            t->x48 = ratio - (ratio - t->x48) * fabsf(car->x3F4);
        } else {
            t->x48 = t->x48 + (dt - nlimit) * t->x14 * car->x694;
        }
        if (ratio <= t->x48) {
            t->x48 = ratio;
            held = 30;
            t->x58 = held;
        } else {
            __repair_phase_slip = vel->z - t->x48 * t->x0;
            limit = sqrtf(__repair_phase_slip * __repair_phase_slip + vel->x * vel->x);
            if (limit == 0.0f) {
                *fz = -maxF;
                *fx = 0.0f;
            } else {
                maxF = -maxF;
                *fz = maxF * __repair_phase_slip / limit;
                if (D_800DC0C0 < car->x438) {
                    __repair_phase_len = sqrtf(vel->z * vel->z + vel->x * vel->x);
                    *fx = maxF * vel->x / (__repair_phase_len + 2.0f);
                } else {
                    *fx = maxF * vel->x / limit;
                }
            }
            __repair_phase_held = 40;
            t->x58 = __repair_phase_held;
            return;
        }
    }
    t->x4C = 0.0f;
    z2 = t->x4C;
    if (load <= z2) {
        *fx = z2;
        *fz = z2;
        t->x58 += 3;
        t->x48 += (dt * t->x14) * car->x694;
        return;
    }
    if (timeStep != z2) {
        if (limit <= timeStep) {
            *fz = maxF;
            *fx = z2;
            t->x4C = limit;
            t->x58 += 4;
            t->x48 += ((dt - limit) * t->x14) * car->x694;
            return;
        } else if (timeStep <= -limit) { f32 limit_new;
            limit_new = -limit;
            *fz = -maxF;
            *fx = z2;
            t->x4C = limit_new;
            t->x58 += 5;
            t->x48 += ((dt - limit_new) * t->x14) * car->x694;
            return;
        } else {
            k = (timeStep / t->x0) / load;
            *fz = (timeStep / t->x0);
            s = sqrtf(t->x10 * t->x10 - k * k);
            b = (t->x20 * t->x20) / (s * 3.0f);
            a = (s * 3.0f) / t->x20;
            c = (t->x20 * t->x20) * t->x20 / (s * 27.0f * s);
        }
    } else {
        *fz = z2;
        b = t->x24;
        c = t->x28;
        s = t->x10;
        a = t->x1C;
    }
    grip = s * load;
    ret = safeDivideF32(vel);
    t->x4C = 0.0f;
    z = t->x4C;
    if (z <= ret) {
        if (a <= ret) {
            stiff = -vel->x;
            x44_1 = t->x44 + stiff * car->x694;
            v = t->x4 * x44_1 + t->x8 * stiff;
            t->x44 = x44_1;
            *fx = v;
            if (v < -grip) {
                *fx = -grip;
                t->x44 = -grip / t->x4;
            }
            t->x58 += 6;
            t->x4C = (*fz * t->x0);
            t->x48 += ((dt - t->x4C) * t->x14) * car->x694;
            return;
        }
        b1 = b * ret;
        c1 = c * ret * ret;
        t->x58 += 7;
        k = (vel->z * t->x4) / (load * ((t->x20 - b1) + c1));
        if (k < z) {
            k = -k;
        }
        if (k * car->x694 < 0.5f) {
            x44_2 = t->x44;
            stiff = -k * x44_2 - vel->x;
            x44_2 = x44_2 + stiff * car->x694;
            t->x44 = x44_2;
            *fx = t->x4 * x44_2 + t->x8 * stiff;
            t->x58 += 100;
            return;
        }
        f = -(t->x20 * ret - b1 * ret + c1 * ret) * load;
        *fx = f;
        t->x58 -= 56;
        t->x44 = f / t->x4;
        return;
    }
    if (ret <= -a) {
        stiff = -vel->x;
        x44_3 = t->x44 + stiff * car->x694;
        __repair_phase_v = t->x4 * x44_3 + t->x8 * stiff;
        t->x44 = x44_3;
        *fx = __repair_phase_v;
        if (grip < __repair_phase_v) {
            *fx = grip;
            t->x44 = grip / t->x4;
        }
        t->x58 += 8;
        t->x4C = (*fz * t->x0);
        t->x48 += ((dt - t->x4C) * t->x14) * car->x694;
        return;
    }
    b1 = b * ret;
    __repair_phase_c1 = c * ret * ret;
    t->x58 += 9;
    k = (vel->z * t->x4) / (load * ((t->x20 + b1) + __repair_phase_c1));
    if (k < z) {
        k = -k;
    }
    if (k * car->x694 < 0.5f) {
        x44_4 = t->x44;
        stiff = -k * x44_4 - vel->x;
        x44_4 = x44_4 + stiff * car->x694;
        t->x44 = x44_4;
        *fx = t->x4 * x44_4 + t->x8 * stiff;
        t->x58 += 100;
        return;
    }
    __repair_phase_f = -(t->x20 * ret + b1 * ret + __repair_phase_c1 * ret) * load;
    *fx = __repair_phase_f;
    t->x58 -= 56;
    t->x44 = __repair_phase_f / t->x4;
}

