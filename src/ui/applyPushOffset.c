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

f32 vec3InvLength(void *); /* matched callee */
void mulMat3Vec3(void *, void *, void *); /* matched callee */
/* Pushes obj's offset (fields 0x11C-0x124) along dir by scale times its distance from the point from, rotated by obj's matrix at 0x814; the distance is multiplied again when field 0x438 is above 10. */ void applyPushOffset(void *obj, f32 scale, void *from, void *dir) {
    f32 dist;
    f32 delta[3];
    f32 rotated[3];
    f32 distScale;
    f32 offsetScale;

    delta[0] = M2C_FIELD(obj, f32 *, 0x248) - M2C_FIELD(from, f32 *, 0);
    delta[1] = M2C_FIELD(obj, f32 *, 0x24C) - M2C_FIELD(from, f32 *, 4);
    delta[2] = M2C_FIELD(obj, f32 *, 0x250) - M2C_FIELD(from, f32 *, 8);
    dist = vec3InvLength(delta);
    distScale = M2C_FIELD(obj, f32 *, 0x438);
    offsetScale = dist * scale;
    if (distScale > 10.0f) {
        offsetScale *= distScale;
    }
    delta[0] = M2C_FIELD(dir, f32 *, 0) * offsetScale;
    delta[1] = M2C_FIELD(dir, f32 *, 4) * offsetScale;
    delta[2] = M2C_FIELD(dir, f32 *, 8) * offsetScale;
    mulMat3Vec3(delta, rotated, obj + 0x814);
    M2C_FIELD(obj, f32 *, 0x11C) = (f32) (M2C_FIELD(obj, f32 *, 0x11C) + rotated[0]);
    M2C_FIELD(obj, f32 *, 0x120) = (f32) (M2C_FIELD(obj, f32 *, 0x120) + rotated[1]);
    M2C_FIELD(obj, f32 *, 0x124) = (f32) (M2C_FIELD(obj, f32 *, 0x124) + rotated[2]);
}

