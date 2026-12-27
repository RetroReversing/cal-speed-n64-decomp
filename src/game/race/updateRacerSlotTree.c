#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 value; s32 parts[4]; s8 pad[0xC4]; s32 slots[4]; } SlotRoot;
typedef struct { s32 slot; s8 pad[0x1AE]; s8 b1B2; s8 pad2[0x115]; } RacerRec;
typedef struct { s8 mode; s8 pad[0x8B3]; } ModeRec;
extern SlotRoot gRacerSlotRoots[];
extern RacerRec gRacerSlotRecs[];
extern ModeRec gRacerStatusRecords[];
extern s8 D_8007D3BC[][21];
extern s32 gSlotEntryValues[];
extern u16 gSlotDefaultAnimFrame;
u16 getAnimFrameEntry();
s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();
s32 setSlotAnimFrame();
s32 setSlotEntryValue();

/* Points a racer's slot tree at its current animation frames and entry values, and sets or clears the tree flags for its parts. */
void updateRacerSlotTree(s16 racerIndex, u8 frameIdx, u8 showParts) {
    s16 i;
    s8 *row;
    s32 slot;

    setSlotAnimFrame((s16) gRacerSlotRoots[racerIndex].value, getAnimFrameEntry(racerIndex, frameIdx));
    gRacerSlotRecs[racerIndex].slot = gRacerSlotRoots[racerIndex].value;
    for (i = 0; i < 4; i++) {
        setSlotAnimFrame((s16) gRacerSlotRoots[racerIndex].parts[i], gSlotDefaultAnimFrame);
    }
    row = (s8 *) D_8007D3BC;
    slot = (s16) gRacerSlotRoots[racerIndex].parts[0];
    if (gRacerStatusRecords[racerIndex].mode == 2) {
        row += (racerIndex + 1) * 21;
    }
    setSlotEntryValue(slot, gSlotEntryValues[row[frameIdx]], -1);
    clearSlotTreeFlags(gRacerSlotRoots[racerIndex].value, 1, 3);
    if (showParts) {
        for (i = 0; i < 4; i++) {
            setSlotTreeFlags(gRacerSlotRoots[racerIndex].slots[i], 1, 3);
        }
        if (gRacerSlotRecs[racerIndex].b1B2 <= 0) {
            for (i = 0; i < 4; i++) {
                setSlotTreeFlags(gRacerSlotRoots[racerIndex].parts[i], 1, 3);
            }
        }
    }
}
