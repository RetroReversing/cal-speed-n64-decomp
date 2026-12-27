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

s32 sprintfFormat(s32 *, s32 *, s32);
s32 applyRowValue(s32, s32, s32, s32 *);
extern s32 gMoobLimitFormat;
extern s16 gMoobCount;

typedef struct {
    s16 type;
    char pad2[0x2];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 radiusSq;
    u8 state;
    char pad15[0x3];
} MoobEntry;
extern MoobEntry gMoobTable[];

/* Adds a moob of the given type at pos with the given radius, and clears the state of the slot after it. Once the table holds 20 moobs, it shows a limit message instead. */
void addMoobEntry(s16 type, f32 *pos, s32 radius) {
    s16 index = gMoobCount;

    if (index + 1 >= 20) {
        char buf[0x38];
        sprintfFormat(buf, &gMoobLimitFormat, 20);
        applyRowValue(0xA0, 0xA0, 3, buf);
        return;
    }
    gMoobTable[index].type = type;
    gMoobTable[index].posX = pos[0];
    gMoobTable[index].posY = pos[1];
    gMoobCount = index + 1;
    gMoobTable[index].posZ = pos[2];
    gMoobTable[index].radiusSq = radius * radius;
    gMoobTable[gMoobCount].state = 0;
}
