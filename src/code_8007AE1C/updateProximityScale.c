#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
void mulMat3Vec3();
void mulMat3Vec3();
extern char gRacerColorFlags[];

/* For each active slot (4 of them, 0x174 bytes apart) that lies in front of the viewer within 200 units and 14 units to the side, lowers *scaleOut toward that slot's distance-based scale (0.8 near, falling to 1.0 at 200). */ void updateProximityScale(void *viewer, f32 *scaleOut) {
    f32 v[3];
    f32 out[3];
    f32 slotScale;
    s32 i;
    s32 off;
    char *slot;

    i = 0;
    off = 0;
    do {
        slot = gRacerColorFlags + i * 0x174;
        if (slot[0x92] & 1) {
            v[0] = *(f32 *)(slot + 0x28) - *(f32 *)((char *)viewer + 0x808);
            v[1] = *(f32 *)(slot + 0x2C) - *(f32 *)((char *)viewer + 0x80C);
            v[2] = *(f32 *)(slot + 0x30) - *(f32 *)((char *)viewer + 0x810);
            mulMat3Vec3(v, out, (char *)viewer + 0x814);
            if (!(out[2] < 0.0f) && !(out[2] > 200.0f) && !(fabsf(out[0]) > 14.0f)) {
                if (out[2] < 120.0f) {
                    slotScale = 0.8f;
                } else if (out[2] < 200.0f) {
                    slotScale = 1.0f - ((200.0f - out[2]) * 0.0024999997f);
                } else {
                    slotScale = 1.0f;
                }
                if (slotScale < *scaleOut) {
                    *scaleOut = slotScale;
                }
            }
        }
        i++;
        off += 0x174;
    } while (i < 4);
}

