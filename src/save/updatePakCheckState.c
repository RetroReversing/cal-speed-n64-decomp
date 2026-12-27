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

M2C_UNK queueMessage40();                            /* extern */
M2C_UNK probeControllerPaks();                            /* extern */
M2C_UNK updateChoiceBoxes(M2C_UNK);                     /* extern */
M2C_UNK resetAnimGroups();                            /* extern */
s32 isCountdownNearEnd();                                /* extern */
M2C_UNK updateWobbleTables(f32);                         /* extern */
extern M2C_UNK gLoadDoneMesgQueue;
extern u16 D_800F5F32;
extern u8 gColorZonesActive;
extern s32 gPlayMode;

/* Game-play state 5 handler: re-probes the controller paks each frame, then leaves for state 6 when a button or stick input is seen. */ void updatePakCheckState(void) {
    probeControllerPaks();
    updateWobbleTables(M2C_FIELD(&gLoadDoneMesgQueue, f32 *, 0x40));
    updateChoiceBoxes(1);
    if ((isCountdownNearEnd() & 0xFF) || (D_800F5F32 & 0x1000)) {
        if (gColorZonesActive != 0) {
            gColorZonesActive = 0;
        }
        queueMessage40();
        gPlayMode = 6;
        resetAnimGroups();
    }
}

