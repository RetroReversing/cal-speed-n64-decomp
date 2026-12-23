#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct MenuSlot {
    u8 pad0[0xA];
    s16 objA;
    s16 padC;
    s16 objB;
    s32 flag;
    f32 mtxA[9];
    f32 mtxB[9];
    u8 pad5C[0xC];
    s32 state;
    s32 delay;
    s32 timer;
} MenuSlot;

void rotateMatrixY(f32 angle, void *mtx);
void rotateVectorPair(f32 angle, void *obj);
void setObjectPosAndGetMatrix(s16 index, void *pos, void *outMatrix);
extern s32 D_800B71A4;
extern const f32 D_800DBD54;
extern MenuSlot D_80141140[];

s32 tickMenuAnimations(void) {
    s32 i;
    s32 busy = 0;
    f32 angle;

    for (i = 0; i < D_800B71A4; i++) {
        if (D_80141140[i].state == 3 || D_80141140[i].state == 4 || D_80141140[i].state == 5) {
            busy = 1;
            if (D_80141140[i].delay != 0) {
                D_80141140[i].delay--;
                continue;
            }
            switch (D_80141140[i].state) {
            case 3:
                if (D_80141140[i].flag != 0) {
                    angle = D_800DBD54;
                } else {
                    angle = -D_800DBD54;
                }
                rotateMatrixY(angle, D_80141140[i].mtxA);
                rotateMatrixY(-D_800DBD54, D_80141140[i].mtxB);
                setObjectPosAndGetMatrix(D_80141140[i].objB, 0, D_80141140[i].mtxB);
                setObjectPosAndGetMatrix(D_80141140[i].objA, 0, D_80141140[i].mtxA);
                break;
            case 4:
                rotateMatrixY(D_80141140[i].flag ? -D_800DBD54 : D_800DBD54, D_80141140[i].mtxA);
                rotateMatrixY(D_800DBD54, D_80141140[i].mtxB);
                setObjectPosAndGetMatrix(D_80141140[i].objB, 0, D_80141140[i].mtxB);
                setObjectPosAndGetMatrix(D_80141140[i].objA, 0, D_80141140[i].mtxA);
                break;
            case 5:
                rotateVectorPair(-D_800DBD54, D_80141140[i].mtxA);
                setObjectPosAndGetMatrix(D_80141140[i].objA, 0, D_80141140[i].mtxA);
                break;
            }
            if (--D_80141140[i].timer == 0) {
                switch (D_80141140[i].state) {
                case 4:
                    D_80141140[i].state = 1;
                    break;
                case 5:
                    if (D_80141140[i].flag) {
                        D_80141140[i].flag = 0;
                    } else {
                        D_80141140[i].flag = 1;
                    }
                case 3:
                    D_80141140[i].state = 2;
                    break;
                }
            }
        }
    }
    return busy;
}

