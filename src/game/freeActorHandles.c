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
extern s32 D_8006ED40;
extern s32 D_8006ED44;
extern s32 D_8006ED48;
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK freeActor(s32);                         /* extern */
extern s32 D_800E2B98;
extern M2C_UNK runGameLoop;

/* Frees the four actor handles held in the globals below (if set) and clears each one. */
void freeActorHandles(void) {
    if (D_8006ED40 != 0) {
        freeActor(D_8006ED40);
        D_8006ED40 = 0;
    }
    if (D_800E2B98 != 0) {
        freeActor(D_800E2B98);
        D_800E2B98 = 0;
    }
    if (D_8006ED44 != 0) {
        freeActor(D_8006ED44);
        D_8006ED44 = 0;
    }
    if (D_8006ED48 != 0) {
        freeActor(D_8006ED48);
        D_8006ED48 = 0;
    }
}
