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
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 loadSlotData();
s32 relocateLoadSlot();
s32 findSlotById();
extern volatile u16 gPendingRdpTasks;
extern char gLoadRomAddrs[];
extern char gLoadSlots[];

/* If newId is not loaded yet, DMAs its ROM data into the slot that holds oldId (waiting for the RDP to go idle first), records newId in that slot, then relocates the slot's pointers. */ void replaceLoadSlot(s32 oldId, s32 newId) {
    s32 oldSlot;
    void *slot;
    s32 *temp;

    if (findSlotById(newId) < 0) {
        oldSlot = findSlotById(oldId);
        if (oldSlot >= 0) {
            do { temp = (oldSlot * 0xC) + gLoadSlots; } while (0);
            slot = temp;
            do {

            } while (gPendingRdpTasks != 0);
            loadSlotData(*(s32 *)(gLoadRomAddrs + (newId * 4)), M2C_FIELD(slot, s32 *, 4));
            M2C_FIELD(slot, s8 *, 0) = newId;
            M2C_FIELD(slot, s8 *, 2) = 0;
            relocateLoadSlot(oldSlot);
        }
    }
}

