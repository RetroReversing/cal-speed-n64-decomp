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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 addPathSlot();
extern s32 gTrackSlots;

/* Walks the track slot chain from slot, adding each segment length to *outTotalLength and storing the last one in *outLastLength; depth guards against cycles. Returns 1 when the chain ends and 0 on a cycle. */
s32 walkTrackSlotChain(s32 slot, s32 segLength, s32 *outLastLength, s32 *outTotalLength, s32 depth) {
    s32 result;
    void *entry;

    result = 0;
    if (addPathSlot(slot, depth) & 0xFF) {
        goto repair_exit;
    }
    return result;
repair_exit:
    if (depth == 0) {
        *outTotalLength = 0;
    }
    if (slot < 0) {
        *outLastLength = segLength;
        result = 1;
        return result;
    }
    *outTotalLength += segLength;
    entry = (slot * 0x10) + gTrackSlots;
    return walkTrackSlotChain(M2C_FIELD(entry, s8 *, 0), M2C_FIELD(entry, u16 *, 2), outLastLength, outTotalLength, depth + 1) & 0xFF;
}
