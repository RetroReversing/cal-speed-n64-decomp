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

M2C_UNK formatTimerDigits(f32, void *, M2C_UNK);        /* extern */
f32 getTimeSinceMark();                                /* extern */
extern u8 gSlotTimerDigits[];
extern f32 gGameTime;
extern f32 gSlotTimerExpiry[];

/* Records the time since the mark for a lap slot: sets the slot's 3-second expiry and writes the elapsed time as mm:ss.cc digits. */ void recordLapTime(s32 slot) {
    gSlotTimerExpiry[slot] = gGameTime + 3.0f;
    formatTimerDigits(getTimeSinceMark(), (slot * 8) + gSlotTimerDigits, 0x66);
}

