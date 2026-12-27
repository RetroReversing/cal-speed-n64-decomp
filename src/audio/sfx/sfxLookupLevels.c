#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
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

extern M2C_UNK gSoundSlotVolume;
extern M2C_UNK gSoundSlotPitch;

/* Converts the table entry at index into two clamped sfx levels: *levelA in 0..10 from the float table at gSoundSlotPitch, *levelB in 0..12 from the table at gSoundSlotVolume (offset by +80 and scaled by 1/40). */
void sfxLookupLevels(s32 *levelA, s32 *levelB, s32 index) {
    s32 temp_a2;
    s32 temp_fv1;

    temp_a2 = (s32) (index << 0x10) >> 0xE;
    *levelA = (s32) (*((f32 *)((s8 *)&gSoundSlotPitch + temp_a2)) / 1000.0f);
    temp_fv1 = (s32) ((*((f32 *)((s8 *)&gSoundSlotVolume + temp_a2)) + 80.0f) * 0.025f);
    *levelB = temp_fv1;
    if (temp_fv1 < 0) {
        *levelB = 0;
    }
    if (*levelB >= 0xD) {
        *levelB = 0xC;
    }
    if (*levelA < 0) {
        *levelA = 0;
    }
    if (*levelA >= 0xB) {
        *levelA = 0xA;
    }
}
