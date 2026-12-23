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

M2C_UNK debugHookNoop(M2C_UNK *);                   /* extern */
extern s8 gDebugEnabled;
extern s8 gDebugOverlayOn;
extern M2C_UNK gDebugState;
extern u8 gDebugCounter;

/* Turns debug mode on or off. On: sets the debug flags, calls the debug stub with gDebugState, and decrements gDebugCounter. Off: clears the flags. */ /* Turns debug mode on or off. On: sets the debug flags, clears gDebugState, and decrements gDebugCounter. Off: clears the flags. */ void setDebugEnabled(s32 enable) {
    if (enable & 0xFF) {
        gDebugEnabled = 1;
        gDebugOverlayOn = 1;
        debugHookNoop(&gDebugState);
        gDebugCounter -= 1;
        return;
    }
    gDebugEnabled = 0;
    gDebugOverlayOn = 0;
}

