#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateSaveChecksum(u8 *, s32);
void markSaveRange(s32, s32);
extern u8 gWindowValues[];
extern const u8 gWindowColorsA[][4];
extern const u8 gWindowColorsB[][4];

typedef struct { u8 sum; u8 x; s16 c0; s16 c1; u8 v; u8 pad; } Rec;
typedef struct { u8 pad[0x18]; s32 flags; u8 pad2[0x534 - 0x1C]; Rec recs[21]; } Win;

/* Resets a text window's 21 records from the preset color and value tables, sets the flag bit for each record that is not skipped, and marks the changed save ranges. */ void resetWindowRecords(Win *window) {
    s32 recIndex;

    window->flags = 0;
    for (recIndex = 0; recIndex < 21; recIndex++) {
        switch (recIndex) {
        case 3: case 4: case 5: case 6: case 9: case 12: case 13: case 17: case 18: case 19: case 20:
            break;
        default:
            window->flags |= 1 << recIndex;
        }
        window->recs[recIndex].c0 = ((gWindowColorsA[recIndex + 21][0] << 8) & 0xF800) | ((gWindowColorsA[recIndex + 21][1] << 3) & 0x7C0) | ((gWindowColorsA[recIndex + 21][2] >> 2) & 0x3E) | 1;
        window->recs[recIndex].c1 = ((gWindowColorsB[recIndex + 21][0] << 8) & 0xF800) | ((gWindowColorsB[recIndex + 21][1] << 3) & 0x7C0) | ((gWindowColorsB[recIndex + 21][2] >> 2) & 0x3E) | 1;
        window->recs[recIndex].v = gWindowValues[recIndex + 21];
        updateSaveChecksum((u8 *)&window->recs[recIndex], 7);
        markSaveRange((s32)&window->recs[recIndex] + 1, 7);
    }
    markSaveRange((s32)&window->flags, 4);
}

