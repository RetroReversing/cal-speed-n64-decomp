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
M2C_UNK rotateMatrixY(f32);                         /* extern */
M2C_UNK rotateVectorPair(f32, M2C_UNK);                /* extern */
M2C_UNK rotateMatrixZ(f32, M2C_UNK);                /* extern */

/* Applies the three rotation angles in angles (x at +0, y at +4, z at +8) to obj: Y is applied first,
 * then the X rotation on the vector pair and the Z rotation, both on obj. */
void rotateObjectByAngles(f32 *angles, void *obj) {
    rotateMatrixY(angles[1]);
    rotateVectorPair(angles[0], obj);
    rotateMatrixZ(angles[2], obj);
}

