#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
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

M2C_UNK markSaveRange(s8 *, M2C_UNK);               /* extern */
extern M2C_UNK gSaveSlotBuffers;

/* Writes one byte of a save slot's buffer and marks it dirty only when the value changes. */ void setSaveSlotByte(s32 slot, s32 fieldOffset, s8 value) {
    M2C_UNK *saveBuffers;
    s8 *bytePtr;
    s32 slotByteOffset;

    slotByteOffset = slot * 0x2300;
    saveBuffers = &gSaveSlotBuffers;
    bytePtr = slotByteOffset + ((char *)saveBuffers + 0x1A) + fieldOffset;
    if (*bytePtr != ((u8) value)) {
        *bytePtr = value;
        markSaveRange(bytePtr, 1);
    }
}

