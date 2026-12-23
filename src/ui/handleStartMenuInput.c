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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setSlotValue(M2C_UNK, M2C_UNK);            /* extern */
extern struct { u8 value; } D_800954D1;
extern M2C_UNK *gColorLookupTable;
extern u8 screenMode;
extern u16 D_800F5F32;
extern u16 D_80134834;
extern s32 nextMenuState;
extern M2C_UNK gPendingSaveRecData;

/**
 * Local name and comment.
 */
s32 handleStartMenuInput(void) {
    u8 currentMode;

    if (D_800F5F32 & 0x1000) {
        if (nextMenuState != 0xF) {
            if (D_80134834 & 0x1000) {
                currentMode = D_800954D1.value;
                if (currentMode == 5) {
                    D_800954D1.value = 0;
                    setSlotValue(-1, 0);
                    setSlotValue(0, 1);
                    if (screenMode != currentMode) {
                        setSlotValue(1, 1);
                    }
                }
                gColorLookupTable = &gPendingSaveRecData;
                return 1;
            }
            goto block_7;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
block_7:
    return 0;
}

