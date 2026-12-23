#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 index;
    s16 pad2;
    f32 pos[3];
    f32 basis[9];
    s32 state;
    s32 timer;
    s32 pad3C;
} Entry;

void setObjectPosAndGetMatrix(s16 index, void *pos, void *outMatrix);
void rotateVectorPair(f32 angle, void *obj);
extern s32 gCarouselFocusIndex;
extern Entry gCarouselEntries[16];

/* Animates the car-select carousel: slides entries in state 1 right and state 2 left by 6 units per frame until their timer runs out (the focused entry then goes to state 3), spins entries in state 3, and returns nonzero while any entry is still moving. */ s32 animateCarouselEntries(void) {
    s32 entryIdx;
    s32 isMoving;

    isMoving = 0;
    for (entryIdx = 0; entryIdx < 16; entryIdx++) {
        if (gCarouselEntries[entryIdx].state == 1) {
            isMoving = 1;
            gCarouselEntries[entryIdx].pos[0] += 6.0f;
            if (--gCarouselEntries[entryIdx].timer == 0) {
                if (entryIdx == gCarouselFocusIndex) {
                    gCarouselEntries[entryIdx].state = 3;
                } else {
                    gCarouselEntries[entryIdx].state = 0;
                }
            }
            setObjectPosAndGetMatrix(gCarouselEntries[entryIdx].index, gCarouselEntries[entryIdx].pos, NULL);
        }
        if (gCarouselEntries[entryIdx].state == 2) {
            isMoving = 1;
            gCarouselEntries[entryIdx].pos[0] -= 6.0f;
            if (--gCarouselEntries[entryIdx].timer == 0) {
                if (entryIdx == gCarouselFocusIndex) {
                    gCarouselEntries[entryIdx].state = 3;
                } else {
                    gCarouselEntries[entryIdx].state = 0;
                }
            }
            setObjectPosAndGetMatrix(gCarouselEntries[entryIdx].index, gCarouselEntries[entryIdx].pos, NULL);
        }
        if (gCarouselEntries[entryIdx].state == 3) {
            rotateVectorPair(0.034906584771f, gCarouselEntries[entryIdx].basis);
            setObjectPosAndGetMatrix(gCarouselEntries[entryIdx].index, NULL, gCarouselEntries[entryIdx].basis);
        }
    }
    return isMoving;
}

