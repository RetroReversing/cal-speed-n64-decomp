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

extern s16 gAnimGroupCount;
extern u8 gGroupRacerIndex[];
extern char gRacerRecords[];

/* For each animation group, points the racer record it maps to at that group: stores the group index at +0x2B9 and sets two state bytes at +0x2BA/+0x2BB to 4. Records are 0x2C8 bytes. */
void initRacerGroupSlots(void) {
    u8 __repair_frame[8];
    s32 group;
    void *racer;

    group = 0;
    if (gAnimGroupCount > 0) {
        do {
            racer = (gGroupRacerIndex[group] * 0x2C8) + gRacerRecords;
            M2C_FIELD(racer, s8 *, 0x2B9) = group;
            M2C_FIELD(racer, s8 *, 0x2BB) = 4;
            M2C_FIELD(racer, s8 *, 0x2BA) = 4;
            group += 1;
        } while (group < gAnimGroupCount);
    }
}
