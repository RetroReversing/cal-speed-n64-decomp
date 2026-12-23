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

f32 normalizeVec2(f32 *);                           /* extern */
s16 getNextSegmentIndex(s16, s16);                        /* extern */

typedef struct {
    s32 m0;
    char pad4[0x4];
} IndexedRow;
extern IndexedRow gTrackPaths[];

/* Projects an object's position onto the track segment it is on: writes the local along/across offsets and the segment length into pos. */ void computeTrackPosition(void *obj, void *pos) {
    f32 segDir[2];
    f32 relZ;
    f32 relX;
    s16 segment;
    s16 track;
    s16 nextSegment;
    void *nextNode;
    void *node;
    void *nodeAfterNext;

    track = M2C_FIELD(pos, s16 *, 0x28);
    segment = M2C_FIELD(pos, s16 *, 0x24);
    node = gTrackPaths[track].m0 + (segment * 8);
    nextSegment = getNextSegmentIndex(segment, track);
    nextNode = gTrackPaths[M2C_FIELD(pos, s16 *, 0x28)].m0 + (nextSegment * 8);
    segDir[0] = (f32) (M2C_FIELD(nextNode, s16 *, 0) - M2C_FIELD(node, s16 *, 0));
    segDir[1] = (f32) (M2C_FIELD(nextNode, s16 *, 4) - M2C_FIELD(node, s16 *, 4));
    M2C_FIELD(pos, f32 *, 0xC) = normalizeVec2(segDir);
    relZ = M2C_FIELD(obj, f32 *, 0x250) - (f32) M2C_FIELD(node, s16 *, 4);
    relX = M2C_FIELD(obj, f32 *, 0x248) - (f32) M2C_FIELD(node, s16 *, 0);
    M2C_FIELD(pos, f32 *, 0) = (f32) ((relZ * segDir[1]) + (relX * segDir[0]));
    M2C_FIELD(pos, f32 *, 4) = (f32) ((relX * segDir[1]) - (relZ * segDir[0]));
    nodeAfterNext = gTrackPaths[M2C_FIELD(pos, s16 *, 0x28)].m0 + ((s32) (getNextSegmentIndex(nextSegment, M2C_FIELD(pos, s16 *, 0x28)) << 0x10) >> 0xD);
    M2C_FIELD(pos, f32 *, 8) = (f32) (((f32) (M2C_FIELD(nodeAfterNext, s16 *, 0) - M2C_FIELD(node, s16 *, 0)) * segDir[1]) - ((f32) (M2C_FIELD(nodeAfterNext, s16 *, 4) - M2C_FIELD(node, s16 *, 4)) * segDir[0]));
}

