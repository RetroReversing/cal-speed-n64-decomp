#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setSlotAnimFrame();
s32 getAnimFrameEntry();
s32 setSlotFlagBit();
s32 setSlotTreeFlags();
extern u8 D_8012C022[];
extern char gRacerRecords[];
extern char gSceneNodePool[];
extern char slotTable[];
extern s32 gPlayMode;

/* Updates one slot entry from its flag word. Zero flags release the slot: its tree flags are
 * cleared, its state is reset and its slot index is set to -1. Otherwise the slot's flag bit and
 * animation frame are refreshed from its racer record, unless the play mode is 2. */
void updateSlotEntry(void *slot, s32 flags) {
    s32 flagBit;
    s32 animFrame;
    s32 slotIndex;
    char *racerRec;
    s16 racerIndex;
    s32 racerNum;
    s32 tableOff;
    s32 slotOff;

    racerIndex = *(s32 *)((char *)slot + 0xC);
    slotIndex = *(s32 *)((char *)slot + 8);
    racerRec = gRacerRecords + racerIndex * 0x2C8;
    animFrame = *(u16 *)(slotTable + slotIndex * 0x38);
    if ((flags << 16) == 0) {
        if (slotIndex >= 0) {
            setSlotTreeFlags(slotIndex, 1, 3);
        }
        *(s32 *)((char *)slot + 0x18) = 0;
        *(s32 *)((char *)slot + 8) = -1;
        return;
    }
    if (gPlayMode == 2) {
        return;
    }
    flagBit = 0;
    if ((*(s8 *)(racerRec + 0x2BA) != 0) || (*(s8 *)(racerRec + 0x2BB) != 0)) {
        flagBit = 1;
    }
    setSlotFlagBit(slot, flagBit, *(s8 *)(racerRec + 0x2B9));
    racerNum = racerIndex;
    tableOff = racerNum * 0x8B4;
    do {
        if (animFrame != getAnimFrameEntry(racerNum, D_8012C022[tableOff])) {
            setSlotAnimFrame(*(s16 *)((char *)slot + 0xA), getAnimFrameEntry(racerNum, D_8012C022[tableOff]) & 0xFFFF);
        }
    } while (0);
    slotOff = *(s32 *)((char *)slot + 8) * 0x38;
    *(s32 *)(gSceneNodePool + slotOff) &= ~0xC00;
}

