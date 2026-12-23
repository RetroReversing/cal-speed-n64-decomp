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

M2C_UNK updatePeakLevels();                            /* extern */
M2C_UNK shiftEntryList(s32, s32);                    /* extern */
M2C_UNK acquireSlot(s32, M2C_UNK);                     /* extern */
extern u32 D_800E1AA8[];
extern s32 gTrackedSlotCount;
extern s32 D_800E1B14;
extern s32 D_801426E0;

/* Acquires a slot, and if a new slot is returned, records it in the tracked list (up to 20 entries) and updates the peak levels. */ void acquireTrackedSlot(s32 __repair_incoming) {
    if (gTrackedSlotCount < 0x14) {
        acquireSlot(__repair_incoming, 0);
        if (D_801426E0 != 0) {
            D_800E1AA8[gTrackedSlotCount] = D_801426E0;
            gTrackedSlotCount += 1;
            shiftEntryList(D_801426E0, D_801426E0);
            D_800E1B14 += 1;
            updatePeakLevels();
        }
    }
}

