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

void releaseWheelSprayEffect(s16 *); /* matched callee */
extern M2C_UNK *gFreeNodeList;
extern M2C_UNK *gActiveNodeList;

typedef struct {
    void *m0;
    void *m4;
    char pad8[0x4];
    void *mC;
} Rec_func_800BE1B8_arg0;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800BE1B8_temp_v1;

/* Unlinks a node from the active list, frees its pool slot, and pushes the node onto the free list. */ void recycleListNode(M2C_UNK *node) {
    M2C_UNK *prev;
    M2C_UNK *next;

    releaseWheelSprayEffect((((Rec_func_800BE1B8_arg0 *) node)->mC));
    prev = (((Rec_func_800BE1B8_arg0 *) node)->m0);
    if (prev != NULL) {
        (((Rec_func_800BE1B8_temp_v1 *) prev)->m4) = (M2C_UNK *) (((Rec_func_800BE1B8_arg0 *) node)->m4);
    } else {
        gActiveNodeList = (((Rec_func_800BE1B8_arg0 *) node)->m4);
    }
    next = (((Rec_func_800BE1B8_arg0 *) node)->m4);
    if (next != NULL) {
        *next = (((Rec_func_800BE1B8_arg0 *) node)->m0);
    }
    (((Rec_func_800BE1B8_arg0 *) node)->m0) = NULL;
    (((Rec_func_800BE1B8_arg0 *) node)->m4) = (M2C_UNK *) gFreeNodeList;
    if (gFreeNodeList != NULL) {
        *gFreeNodeList = node;
    }
    gFreeNodeList = node;
}

