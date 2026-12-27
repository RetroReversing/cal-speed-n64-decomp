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
void osScAddClient(void *, void *, s32); /* matched callee */
M2C_UNK pollRumblePaks(s32);                         /* extern */
extern M2C_UNK gSchedulerState;
extern M2C_UNK gRacerReadyBlock;
extern M2C_UNK gPakMsgQueue;
extern M2C_UNK gPakMsgBuf;
extern s32 gPlayMode;

/* Thread body for the controller-pak poller: registers a client with the scheduler, then waits on its message queue and calls pollRumblePaks each time with a flag that is set in play mode 3. */ void pakPollThread(void) {
    u8 scClient[0x8];
    u8 msg[0x8];
    s32 playFlag;

    osCreateMesgQueue(&gPakMsgQueue, (s32) &gPakMsgBuf, 1);
    osScAddClient(&gSchedulerState, scClient, (s32) &gPakMsgQueue);
loop_1:
    osRecvMesg(&gPakMsgQueue, msg, 1);
    playFlag = 0;
    if (M2C_FIELD(&gRacerReadyBlock, u16 *, 8) != 0) {
        playFlag = gPlayMode == 3;
    }
    pollRumblePaks(playFlag);
    goto loop_1;
}

