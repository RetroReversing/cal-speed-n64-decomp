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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadSlotLock();                            /* extern */
extern M2C_UNK gMusicMsgQueue;
extern s32 D_800DD69C;
extern s32 D_800DD6A0;
extern s32 D_800DD6A4;
extern s8 D_800F82C8;
extern s8 gLoadLockFailed;

/* Records the pending music load (sequence data, bank data and track id) and posts it to the music message queue, unless a load is already in progress. */ void queueMusicLoad(s32 seqData, s32 bankData, s32 trackId) {
    gLoadLockFailed = 0;
    loadSlotLock();
    if (gLoadLockFailed == 0) {
        D_800F82C8 = trackId;
        D_800DD69C = seqData;
        D_800DD6A0 = bankData;
        D_800DD6A4 = (s32) trackId;
        osSendMesg(&gMusicMsgQueue, 0, 0);
    }
}

