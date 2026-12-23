#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 gSquashScaleIndex;
extern f32 gSquashScaleTable[];
void copyMatrix3x3(void *arg0, f32 *arg1);
void setObjectPosAndGetMatrix(s16 arg0, f32 *arg1, void *arg2);

/* Submits an active object for drawing at its position (lifted slightly), squashing its Y axis by gSquashScaleIndex when set. */
void submitObjectDraw(void *obj) {
    f32 pos[3];
    f32 mtx[3][3];

    if (*(s32 *)((char *)obj + 0x108) >= 0) {
        pos[0] = *(f32 *)((char *)obj + 0x0);
        pos[1] = (*(f32 *)((char *)obj + 0x4) + 0.3f) - 0.1f;
        pos[2] = *(f32 *)((char *)obj + 0x8);
        if (gSquashScaleIndex != 0) {
            copyMatrix3x3((char *)obj + 0x48, (f32 *)mtx);
            mtx[0][1] *= gSquashScaleTable[gSquashScaleIndex];
            mtx[1][1] *= gSquashScaleTable[gSquashScaleIndex];
            mtx[2][1] *= gSquashScaleTable[gSquashScaleIndex];
            setObjectPosAndGetMatrix(*(s16 *)((char *)obj + 0x10A), pos, mtx);
        } else {
            setObjectPosAndGetMatrix(*(s16 *)((char *)obj + 0x10A), pos, (char *)obj + 0x48);
        }
    }
}

