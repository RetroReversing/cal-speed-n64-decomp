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

extern M2C_UNK gColorValueTable;
extern M2C_UNK gColorKeyTable;
extern s32 gColorKeyCount;
extern s8 gColorIndex;
extern M2C_UNK gRacerColorFlags;
extern M2C_UNK gRacerColorKeys;

/* Looks up the value paired with the current color key for a racer. The key is offset by 16 when the racer's flag is clear, and a match writes the table value to *outValue and returns 1. No match writes the racer's stored key + 1 and returns 0. */
s32 lookupRacerColorValue(s32 racer, s32 *outValue) {
    u8 __repair_frame[8];
    s32 racerOffset;
    s32 valueOffset;
    s32 keyOffset;
    s32 flagged;
    s32 colorIndexBase;
    s32 colorKey;
    s32 valueIndex;

    colorKey = gColorIndex;
    racerOffset = racer * 0x174;
    flagged = *((s8 *)((s8 *)&gRacerColorFlags + racerOffset));
    colorIndexBase = colorKey;
    do { } while (0);
    if (flagged != 0) {
        colorKey += 0x10;
    }
    valueIndex = colorIndexBase;
    if (flagged == 0) {
        valueIndex += 0x10;
    }
    flagged = 0;
    if (gColorKeyCount > 0) {
        keyOffset = racerOffset;
        valueOffset = valueIndex * 0x28;
        colorKey = colorKey * 0x28;
loop_6:
        if (*((s16 *)((s8 *)&gRacerColorKeys + keyOffset)) == *((M2C_UNK *)((s8 *)&gColorKeyTable + colorKey))) {
            *outValue = *((M2C_UNK *)((s8 *)&gColorValueTable + valueOffset));
            return 1;
        } else {
            valueOffset += 8;
            flagged += 1;
            colorKey += 8;
            if (flagged >= gColorKeyCount) {
                goto block_11;
            }
            goto loop_6;
        }
    } else {
block_11:
        *outValue = *((s16 *)((s8 *)&gRacerColorKeys + (racer * 0x174))) + 1;
        return 0;
    }
}
