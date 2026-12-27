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
extern s32 sMenuSlotCount;
extern const f32 kMenuSwingAngle;
extern MenuSlot sMenuSlots[];

/* Advances each busy menu slot's swing animation (states 3-5), updates its matrices, and returns whether any slot is still animating. */ s32 tickMenuAnimations(void) {
    s32 slot;
    s32 busy = 0;
    f32 angle;

    for (slot = 0; slot < sMenuSlotCount; slot++) {
        if (sMenuSlots[slot].state == 3 || sMenuSlots[slot].state == 4 || sMenuSlots[slot].state == 5) {
            busy = 1;
            if (sMenuSlots[slot].delay != 0) {
                sMenuSlots[slot].delay--;
                continue;
            }
            switch (sMenuSlots[slot].state) {
            case 3:
                if (sMenuSlots[slot].flag != 0) {
                    angle = kMenuSwingAngle;
                } else {
                    angle = -kMenuSwingAngle;
                }
                rotateMatrixY(angle, sMenuSlots[slot].mtxA);
                rotateMatrixY(-kMenuSwingAngle, sMenuSlots[slot].mtxB);
                setObjectPosAndGetMatrix(sMenuSlots[slot].objB, 0, sMenuSlots[slot].mtxB);
                setObjectPosAndGetMatrix(sMenuSlots[slot].objA, 0, sMenuSlots[slot].mtxA);
                break;
            case 4:
                rotateMatrixY(sMenuSlots[slot].flag ? -kMenuSwingAngle : kMenuSwingAngle, sMenuSlots[slot].mtxA);
                rotateMatrixY(kMenuSwingAngle, sMenuSlots[slot].mtxB);
                setObjectPosAndGetMatrix(sMenuSlots[slot].objB, 0, sMenuSlots[slot].mtxB);
                setObjectPosAndGetMatrix(sMenuSlots[slot].objA, 0, sMenuSlots[slot].mtxA);
                break;
            case 5:
                rotateVectorPair(-kMenuSwingAngle, sMenuSlots[slot].mtxA);
                setObjectPosAndGetMatrix(sMenuSlots[slot].objA, 0, sMenuSlots[slot].mtxA);
                break;
            }
            if (--sMenuSlots[slot].timer == 0) {
                switch (sMenuSlots[slot].state) {
                case 4:
                    sMenuSlots[slot].state = 1;
                    break;
                case 5:
                    if (sMenuSlots[slot].flag) {
                        sMenuSlots[slot].flag = 0;
                    } else {
                        sMenuSlots[slot].flag = 1;
                    }
                case 3:
                    sMenuSlots[slot].state = 2;
                    break;
                }
            }
        }
    }
    return busy;
}

