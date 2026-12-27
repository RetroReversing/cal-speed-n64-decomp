#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_8000E0FC();
s32 setupRacerSlotParts();
void *findNumberedAsset();
s32 updateRacerPartTransforms();
s32 clearSlotTreeFlags();
extern char gRacerSlotRoots[];
typedef struct { u8 used; u8 pad[3]; s32 base; s32 pad2; } Slot;
typedef struct { Slot *slot; s32 addr[8]; s32 rest[6]; } Entry;
extern Slot gSlots[8];
extern Entry gRacerPartLoadEntries[];

/* Claims a free 8-slot block for a racer, points its entry at 8 addresses 0x800 apart, then loads each part's data into those addresses and updates the racer's part transforms. */ void setupRacerSlots(s16 racer, s16 partMode, s16 treeFlag) {
    s32 partBuf[6];
    s32 partSize;
    s32 part;
    s32 level;
    s32 slotIndex;
    void *partData;

    setupRacerSlotParts(racer, treeFlag, 0);
    for (slotIndex = 0; slotIndex < 8; slotIndex++) {
        if (gSlots[slotIndex].used == 0) {
            gRacerPartLoadEntries[racer].slot = &gSlots[slotIndex];
            gRacerPartLoadEntries[racer].addr[0] = gSlots[slotIndex].base;
            for (level = 1; level < 8; level++) {
                gRacerPartLoadEntries[racer].addr[level] = gRacerPartLoadEntries[racer].addr[level - 1] + 0x800;
            }
            gSlots[slotIndex].used = 1;
            break;
        }
    }
    for (part = 0; part < 8; part++) {
        partData = findNumberedAsset(racer, part, partBuf, &partSize);
        if (partData != NULL) {
            func_8000E0FC(gRacerPartLoadEntries[racer].addr[part], *(s32 *)((char *)partData + 0x18), *(u16 *)((char *)partData + 0x10) * *(u16 *)((char *)partData + 0x12));
        }
    }
    clearSlotTreeFlags(*(u32 *)(gRacerSlotRoots + (racer * 0xE8)), 1, treeFlag);
    updateRacerPartTransforms(racer, partMode);
}

