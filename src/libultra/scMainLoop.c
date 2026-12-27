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

void __scYield(void *); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK scHandleMessage(void *, s32);                 /* extern */
M2C_UNK scStartTasks(void *, s32, s32);            /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);       /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
extern s32 gDeferredSwapArg;
extern s32 gLastSwapFrame;
extern s32 gMenuListIndex;

typedef struct {
    char pad0[0x260];
    void *m260;
    s32 m264;
    char pad268[0xC];
    s32 m274;
    s32 m278;
    s32 frameCount;
    s32 m280;
} ScState;
typedef struct {
    void *next;
    s32 queue;
} ScClient;

/* Scheduler thread main loop: drains incoming messages, swaps the display buffer when it is safe, runs the next task or yields, then notifies the registered clients. */
void scMainLoop(void *arg0) {
    s32 msg;
    s32 schedArg1;
    s32 schedArg2;
    s32 schedFlags;
    void *client;

    schedArg1 = 0;
    schedArg2 = 0;
    (((ScState *) arg0)->frameCount) = (s32) ((((ScState *) arg0)->frameCount) + 1);
for (;;)
{
    if (osRecvMesg(arg0 + 0x78, &msg, 0) != -1) {
        scHandleMessage(arg0, msg);
        continue;
    }
break;
}
    if ((gDeferredSwapArg != 0) && ((u32) ((((ScState *) arg0)->frameCount) - gLastSwapFrame) >= 2U)) {
        osViSwapBuffer(gDeferredSwapArg);
        gDeferredSwapArg = 0;
        gLastSwapFrame = (((ScState *) arg0)->frameCount);
    }
    if (((((ScState *) arg0)->m264) != 0) && (gMenuListIndex == 0)) {
        (((ScState *) arg0)->m280) = 1;
    }
    if ((((ScState *) arg0)->m280) != 0) {
        if ((((ScState *) arg0)->m274) != 0) {
            __scYield(arg0);
        } else {
            goto block_13;
        }
    } else {
block_13:
        schedFlags = ((((ScState *) arg0)->m274) == 0) * 2;
        if ((((ScState *) arg0)->m278) == 0) {
            schedFlags |= 1;
        }
        if (__scSchedule(arg0, &schedArg1, &schedArg2, schedFlags) != schedFlags) {
            scStartTasks(arg0, schedArg1, schedArg2);
        }
    }
    client = (((ScState *) arg0)->m260);
    if (client != NULL) {
        do {
            osSendMesg((((ScClient *) client)->queue), arg0, 0);
            client = (((ScClient *) client)->next);
        } while (client != NULL);
    }
}
