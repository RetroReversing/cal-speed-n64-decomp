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

s32 __scTaskReady(void *, M2C_UNK *);               /* extern */

/* Picks the next audio or graphics task that can run now and stores it in *sp (RSP) or *dp (RDP); availMask bits are cleared as each unit is filled. */ s32 __scSchedule(void *sc, M2C_UNK **sp, M2C_UNK **dp, s32 availMask) {
    M2C_UNK * __repair_hoisted;

    M2C_UNK *queueHead;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v1;
    M2C_UNK *temp_v1_3;
    s32 startMask;
    s32 taskType;
    s32 taskFlags;
    s32 remaining;

    remaining = availMask;
    startMask = remaining;
    queueHead = M2C_FIELD(sc, M2C_UNK **, 0x268);
    __repair_hoisted = M2C_FIELD(sc, M2C_UNK **, 0x264);
    if ((M2C_FIELD(sc, s32 *, 0x280) != 0) && (remaining & 2)) {
        if ((queueHead == NULL) || !(M2C_FIELD(queueHead, s32 *, 8) & 0x10)) {
            *sp = __repair_hoisted;
            M2C_FIELD(sc, s32 *, 0x280) = 0;
            temp_v1 = *M2C_FIELD(sc, M2C_UNK **, 0x264);
            remaining &= ~2;
            M2C_FIELD(sc, M2C_UNK **, 0x264) = temp_v1;
            if (temp_v1 == NULL) {
                M2C_FIELD(sc, s32 *, 0x26C) = 0;
            }
        } else {
            goto block_20;
        }
    } else if (__scTaskReady(sc, queueHead) != 0) {
        taskType = M2C_FIELD(queueHead, s32 *, 8) & 7;
        switch (taskType) {
        case 1:
        case 4:
        case 5:
            break;
        case 3:
            if (M2C_FIELD(queueHead, s32 *, 4) & 0x20) {
                if (remaining & 2) {
                    *sp = queueHead;
                    remaining &= ~2;
                    if (M2C_FIELD(queueHead, s32 *, 4) & 1) {
do {
                        *dp = queueHead;
                        remaining &= ~1;
} while (0);
}
                    temp_v0_2 = M2C_FIELD(M2C_FIELD(sc, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    M2C_FIELD(sc, M2C_UNK **, 0x268) = temp_v0_2;
                    if (temp_v0_2 == NULL) {
                        M2C_FIELD(sc, s32 *, 0x270) = 0;
                    }
                }
            } else if (remaining == 3) {
                *dp = queueHead;
                *sp = queueHead;
                temp_v0_3 = M2C_FIELD(M2C_FIELD(sc, M2C_UNK **, 0x268), M2C_UNK **, 0);
                remaining = 0;
                M2C_FIELD(sc, M2C_UNK **, 0x268) = temp_v0_3;
                if (temp_v0_3 == NULL) {
                    M2C_FIELD(sc, s32 *, 0x270) = 0;
                }
            }
            break;
        case 2:
        case 6:
        case 7:
            taskFlags = M2C_FIELD(queueHead, s32 *, 4);
            if (taskFlags & 2) {
                if (remaining & 2) {
block_20:
                    *sp = queueHead;
                    remaining &= ~2;
                }
            } else if ((taskFlags & 1) && (remaining & 1)) {
                *dp = queueHead;
                temp_v1_3 = M2C_FIELD(M2C_FIELD(sc, M2C_UNK **, 0x268), M2C_UNK **, 0);
                remaining &= ~1;
                M2C_FIELD(sc, M2C_UNK **, 0x268) = temp_v1_3;
                if (temp_v1_3 == NULL) {
                    M2C_FIELD(sc, s32 *, 0x270) = 0;
                }
            }
            break;
        }
    }
    if (remaining != startMask) {
        remaining = __scSchedule(sc, sp, dp, remaining);
    }
    return remaining;
}

