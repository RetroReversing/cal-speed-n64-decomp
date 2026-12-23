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
    f32 dt;
    f32 stiff;
    f32 kc;
    f32 ratio;
    f32 k;
    f32 maxF;
    f32 force;
    f32 limit;
    f32 slip;
    f32 len;
    f32 z;
    f32 w;
    f32 a;
    f32 b;
    f32 c;
    f32 s;
    f32 q;
    f32 r;
    f32 c2;
    f32 tmp;
    f32 grip;
    f32 ret;
    f32 d;
    f32 e;
    f32 x44;
    f32 v;
    f32 b1;
    f32 c1;
    f32 f;

    if (load > 1100.0f) {
        load = 1100.0f;
    }
    stiff = t->x0;
    kc = car->x614;
    t->x58 = 0;
    ratio = vel->z / stiff;
    k = kc * t->x0;
    dt = timeStep;
    maxF = t->x10 * load;
    force = (k * dt) / (k + 1.0f / t->x14);
    limit = maxF * stiff;
    if (ratio < t->x48) {
        t->x4C = limit;
        t->x48 = t->x48 + (dt - limit) * t->x14 * car->x694;
        if (t->x48 <= ratio) {
            t->x58 = 10;
            t->x48 = ratio;
        } else {
            slip = vel->z - t->x48 * t->x0;
            len = sqrtf(slip * slip + vel->x * vel->x);
            if (len == 0.0f) {
                *fz = maxF;
                *fx = 0.0f;
            } else {
                *fz = -maxF * slip / len;
                *fx = -maxF * vel->x / len;
            }
            t->x58 = 20;
            return;
        }
    } else if (t->x48 < ratio) {
        limit = -limit;
        t->x4C = limit;
        if (dt < limit / 2.0f) {
            t->x48 = ratio - (ratio - t->x48) * fabsf(car->x3F4);
        } else {
            t->x48 = t->x48 + (dt - limit) * t->x14 * car->x694;
        }
        if (ratio <= t->x48) {
            t->x48 = ratio;
            t->x58 = 30;
        } else {
            slip = vel->z - t->x48 * t->x0;
            len = sqrtf(slip * slip + vel->x * vel->x);
            if (len == 0.0f) {
                *fz = -maxF;
                *fx = 0.0f;
            } else {
                maxF = -maxF;
                *fz = maxF * slip / len;
                if (D_800DC0C0 < car->x438) {
                    len = sqrtf(vel->z * vel->z + vel->x * vel->x);
                    *fx = maxF * vel->x / (len + 2.0f);
                } else {
                    *fx = maxF * vel->x / len;
                }
            }
            t->x58 = 40;
            return;
        }
    }
    t->x4C = 0.0f;
    z = t->x4C;
    if (load <= z) {
        *fx = z;
        *fz = z;
        w = dt * t->x14;
        t->x58 += 3;
        t->x48 += w * car->x694;
        return;
    }
    if (force != z) {
        if (limit <= force) {
            *fz = maxF;
            *fx = z;
            w = (dt - limit) * t->x14;
            t->x4C = limit;
            t->x58 += 4;
            t->x48 += w * car->x694;
            return;
        } else if (force <= -limit) {
            limit = -limit;
            *fz = -maxF;
            *fx = z;
            w = (dt - limit) * t->x14;
            t->x4C = limit;
            t->x58 += 5;
            t->x48 += w * car->x694;
            return;
        } else {
            q = force / t->x0;
            r = q / load;
            *fz = q;
            s = sqrtf(t->x10 * t->x10 - r * r);
            c2 = t->x20 * t->x20;
            tmp = s * 3.0f;
            b = c2 / tmp;
            a = tmp / t->x20;
            c = c2 * t->x20 / (s * 27.0f * s);
        }
    } else {
        *fz = z;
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
            e = -vel->x;
            x44 = t->x44 + e * car->x694;
            v = t->x4 * x44 + t->x8 * e;
            t->x44 = x44;
            *fx = v;
            if (v < -grip) {
                *fx = -grip;
                t->x44 = -grip / t->x4;
            }
            t->x58 += 6;
            tmp = *fz * t->x0;
            w = (dt - tmp) * t->x14;
            t->x4C = tmp;
            t->x48 += w * car->x694;
            return;
        }
        b1 = b * ret;
        c1 = c * ret * ret;
        t->x58 += 7;
        d = (vel->z * t->x4) / (load * ((t->x20 - b1) + c1));
        if (d < z) {
            d = -d;
        }
        if (d * car->x694 < 0.5f) {
            x44 = t->x44;
            e = -d * x44 - vel->x;
            x44 = x44 + e * car->x694;
            t->x44 = x44;
            *fx = t->x4 * x44 + t->x8 * e;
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
        e = -vel->x;
        x44 = t->x44 + e * car->x694;
        v = t->x4 * x44 + t->x8 * e;
        t->x44 = x44;
        *fx = v;
        if (grip < v) {
            *fx = grip;
            t->x44 = grip / t->x4;
        }
        t->x58 += 8;
        tmp = *fz * t->x0;
        w = (dt - tmp) * t->x14;
        t->x4C = tmp;
        t->x48 += w * car->x694;
        return;
    }
    b1 = b * ret;
    c1 = c * ret * ret;
    t->x58 += 9;
    d = (vel->z * t->x4) / (load * ((t->x20 + b1) + c1));
    if (d < z) {
        d = -d;
    }
    if (d * car->x694 < 0.5f) {
        x44 = t->x44;
        e = -d * x44 - vel->x;
        x44 = x44 + e * car->x694;
        t->x44 = x44;
        *fx = t->x4 * x44 + t->x8 * e;
        t->x58 += 100;
        return;
    }
    f = -(t->x20 * ret + b1 * ret + c1 * ret) * load;
    *fx = f;
    t->x58 -= 56;
    t->x44 = f / t->x4;
}
