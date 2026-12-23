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

s32 splitRunTableByValue();
s32 resolveWheelTrackContact();
extern s32 gTrackSegments;
extern s32 gQuadRunTable;

/* Runs the track segments listed in one quad run table for a quadrant; segments with flag >= 4 get their wheel contact checked via resolveWheelTrackContact. */ void checkQuadTrackSegments(s32 car, s32 node, s32 quadrant, s32 contact) {
    char segmentIds[0x50];
    u16 packedCount;
  s32 segmentCount;
    s32 i;
    u16 *segment;
    char *idPtr;
    u16 runOffset;
    u8 *runData;

    runOffset = M2C_FIELD((((s32) (quadrant << 0x10) >> 0xF) + node), u16 *, 0xC);
    if (runOffset != 0) {
        runData = gQuadRunTable + runOffset;
        packedCount = *runData++;
        splitRunTableByValue(runData, packedCount, segmentIds, 0);
        i = 0;
        if (packedCount != 0) {
            segmentCount = packedCount;
            idPtr = segmentIds;
            do {
                segment = gTrackSegments + (*(u16 *)idPtr * 0x18);
                if ((u32) (*segment & 0xF) >= 4U) {
                    resolveWheelTrackContact(car, segment, contact);
                }
                i += 1;
                idPtr += 2;
            } while (i < segmentCount);
        }
    }
}

