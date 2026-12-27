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

M2C_UNK loadSlotData(s32, s32);                    /* extern */
M2C_UNK relocateLoadSlot(s32);                         /* extern */
extern volatile u16 gPendingRdpTasks;
extern M2C_UNK gLoadRomAddrs;
extern s32 gCurrentLoadSlot;
extern M2C_UNK gLoadSlots;
extern s32 sSavedPoolAllocPtr;
extern s32 sSavedPoolTopPtr;
extern s32 sPrevLastTopBlock;
extern s32 gPoolLastTopBlock;
extern s32 gPoolTopPtr;
extern s32 gPoolAllocPtr;

/* Finishes the current load slot once RDP work is idle: frees its ROM data, clears the slot, and copies the three pending config words. */ void finishCurrentLoadSlot(void) {
    void *slot;

    slot = (gCurrentLoadSlot * 0xC) + (u8 *)&gLoadSlots;
    if (gPendingRdpTasks != 0) {
        __repair_rows: {

        }
if (gPendingRdpTasks != 0) goto __repair_rows;
    }
    loadSlotData(*(s32 *)((u8 *)&gLoadRomAddrs + (M2C_FIELD(slot, u8 *, 0) * 4)), M2C_FIELD(slot, s32 *, 4));
    M2C_FIELD(slot, s8 *, 2) = 0;
    relocateLoadSlot(gCurrentLoadSlot);
    gCurrentLoadSlot = -1;
    gPoolAllocPtr = sSavedPoolAllocPtr;
    gPoolTopPtr = sSavedPoolTopPtr;
    gPoolLastTopBlock = sPrevLastTopBlock;
}

