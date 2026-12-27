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

void osViSwapBuffer(s32); /* matched callee */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);           /* extern */
extern s32 gSwapPending;
extern s32 gDeferredSwapArg;
extern s32 gLastSwapFrame;
extern u16 gPendingRdpTasks;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x18];
    s32 m28;
    char pad2C[0x3C];
    s32 m68;
    s32 m6C;
} Rec_func_80000F88_arg1;
typedef struct {
    char pad0[0x27C];
    s32 m27C;
} Rec_func_80000F88_arg0;

/* Called when an RDP task finishes: notifies the task's client, and if the task asks for a swap, schedules a VI buffer swap. */ s32 scHandleRdpTask(void *sched, void *task) {
    s32 frame;
    s32 result;

    if (!((((Rec_func_80000F88_arg1 *) task)->m4) & 3)) {
        osSendMesg((((Rec_func_80000F88_arg1 *) task)->m68), (((Rec_func_80000F88_arg1 *) task)->m6C), 1);
        result = 1;
        if ((((Rec_func_80000F88_arg1 *) task)->m28) == 1) {
            gPendingRdpTasks -= 1;
            result = 1;
            if (((((Rec_func_80000F88_arg1 *) task)->m8) & 0x60) == 0x60) {
                frame = (((Rec_func_80000F88_arg0 *) sched)->m27C);
                if ((u32) (frame - gLastSwapFrame) >= 2U) {
                    gLastSwapFrame = frame;
                    osViSwapBuffer((((Rec_func_80000F88_arg1 *) task)->mC));
                } else {
                    gDeferredSwapArg = (((Rec_func_80000F88_arg1 *) task)->mC);
                }
                gSwapPending = 1;
                goto __shared_return_1;
            }
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        __shared_return_1:
    return 1;
    }
    result = 0;
    return 0;
}

