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

extern s32 gMenuListIndex;

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x1C];
    s32 m28;
} Rec_func_80001060_arg1;
typedef struct {
    char pad0[0x264];
    void *m264;
    void *m268;
    void *m26C;
    void *m270;
    char pad274[0xC];
    s32 m280;
} Rec_func_80001060_arg0;

/* Queues a finished scheduler message on the RDP or GFX list of sched (type 2 goes to the RDP list), then clears its link and resets its state. */ void scHandleMessage(void *sched, M2C_UNK *msg) {
    M2C_UNK *gfxTail;

    if ((((Rec_func_80001060_arg1 *) msg)->m28) == 2) {
      M2C_UNK *rdpTail;
        rdpTail = (((Rec_func_80001060_arg0 *) sched)->m26C);
        if (rdpTail != NULL) {
            *rdpTail = msg;
        } else {
            (((Rec_func_80001060_arg0 *) sched)->m264) = msg;
        }
        (((Rec_func_80001060_arg0 *) sched)->m26C) = msg;
        if (gMenuListIndex != 0) {
            (((Rec_func_80001060_arg0 *) sched)->m280) = 1;
        }
    } else {
        gfxTail = (((Rec_func_80001060_arg0 *) sched)->m270);
        do { if (gfxTail == NULL) {
            (((Rec_func_80001060_arg0 *) sched)->m268) = msg;
        } else {
            *gfxTail = msg;
        } } while (0);
        (((Rec_func_80001060_arg0 *) sched)->m270) = msg;
    }
    (((Rec_func_80001060_arg1 *) msg)->m0) = NULL;
    (((Rec_func_80001060_arg1 *) msg)->m4) = (s32) ((((Rec_func_80001060_arg1 *) msg)->m8) & 3);
}

