#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateRacerSlotTree(s16, u8, s32);
void updateRacerVisuals(s16);
extern u8 D_80134460[];
extern s8 gSceneSlotCount;

typedef struct {
    s16 m0;
    char pad2[0x8];
    u8 mA;
    char padB[0x19];
    u8 m24;
    char pad25[0x88F];
} IndexedRow;
extern IndexedRow gSceneSlots[];

/* Walks the row list; for each enabled row not yet flagged, activates it once and marks it as flagged. */ void activateEnabledRows(void) {
    s16 rowIndex;
    s16 i;

    i = 0;
    if (gSceneSlotCount > 0) {
        do {
            rowIndex = gSceneSlots[i].m0;
            if (gSceneSlots[rowIndex].m24 != 0) {
                if (D_80134460[rowIndex] == 0) {
                    updateRacerSlotTree(rowIndex, gSceneSlots[rowIndex].mA, 1);
                }
                D_80134460[rowIndex] = 1;
                updateRacerVisuals(rowIndex);
            }
            i += 1;
        } while (i < gSceneSlotCount);
    }
}
