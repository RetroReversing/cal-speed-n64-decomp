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

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK loadSlotData(s32, s32);                    /* extern */
M2C_UNK relocateLoadSlot(u8);                          /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK gLoadDoneMesgQueue;
extern M2C_UNK gLoadRomAddrs;
extern M2C_UNK gLoadSlots;
extern M2C_UNK gLoadMesgQueue;
extern M2C_UNK gLoadMesgBuf;
extern M2C_UNK gLoadRequest;
extern s8 *D_800E4768;
extern s8 *D_800E476C;

/* Thread entry for resource loads: waits for a load request, reads the ROM block described by gLoadSlots[request id], and signals the done flags and gLoadDoneMesgQueue. */ void loadRequestThread(void) {
    M2C_UNK msg;
    void *entry;

    osCreateMesgQueue(&gLoadMesgQueue, (s32) &gLoadMesgBuf, 1);
for (;;)
{
    osRecvMesg(&gLoadMesgQueue, &msg, 1);
    entry = (M2C_FIELD(&gLoadRequest, u8 *, 0) * 0xC) + (u8 *)&gLoadSlots;
    loadSlotData((&gLoadRomAddrs)[M2C_FIELD(entry, u8 *, 0)], M2C_FIELD(entry, s32 *, 4));
    if (M2C_FIELD(&gLoadRequest, u8 *, 1) != 0) {
        relocateLoadSlot(M2C_FIELD(&gLoadRequest, u8 *, 0));
    }
    M2C_FIELD(&gLoadRequest, s8 *, 2) = 1;
    if (M2C_FIELD(&gLoadRequest, s32 *, 4) != 0) {
        *D_800E4768 = 1;
    }
    if (M2C_FIELD(&gLoadRequest, s32 *, 8) != 0) {
        *D_800E476C = 1;
    }
    osSendMesg(&gLoadDoneMesgQueue, 0, 1);
    continue;
break;
}
}

