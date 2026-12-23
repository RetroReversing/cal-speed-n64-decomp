#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 v0[3];
    f32 v1[3];
    s16 s;
} Entry;

extern Entry D_8014B6A0[];

/* Stores the two optional 3-float vectors (each skipped if NULL) and the s16 value into entry index of the D_8014B6A0 table. */ void setEntryVectors(s32 index, f32 *vecA, f32 *vecB, s32 value) {
    if (vecA != NULL) {
        D_8014B6A0[index].v0[0] = vecA[0];
        D_8014B6A0[index].v0[1] = vecA[1];
        D_8014B6A0[index].v0[2] = vecA[2];
    }
    if (vecB != NULL) {
        D_8014B6A0[index].v1[0] = vecB[0];
        D_8014B6A0[index].v1[1] = vecB[1];
        D_8014B6A0[index].v1[2] = vecB[2];
    }
    D_8014B6A0[index].s = value;
}

