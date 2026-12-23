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

/* Walks the track slot chain from slot, one link per recursion level, accumulating the offset delta into *accum. Stops at a negative slot or a set flag and reports where it stopped. */
s32 walkTrackSlots(u32 slot, s32 offset, u32 *outSlot, s32 *outOffset, s32 *accum, u8 flag, s32 depth) {
    int flagSet;
    u8 flagByte;
    s32 result;
    s32 entryByteOff;
    void *entry;

    result = 0;
    if (addPathSlot(slot, depth) & 0xFF) {
        goto repair_exit;
    }
    return result;
repair_exit:
    if (depth == 0) {
        *accum = 0;
    }
    flagByte = flag;
    if (((slot >> 0x1F) | (flagSet = (flagByte != 0))) != 0) {
        result = 1;
        *outSlot = slot;
        *outOffset = offset;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return result;
    }
    entryByteOff = slot * 0x10;
    *accum += M2C_FIELD((entryByteOff + gTrackSlots), u16 *, 0xA) - offset;
    entry = entryByteOff + gTrackSlots;
    return walkTrackSlots(M2C_FIELD(entry, s8 *, 4), M2C_FIELD(entry, u16 *, 6), outSlot, outOffset, accum, flagByte, depth + 1) & 0xFF;
}
