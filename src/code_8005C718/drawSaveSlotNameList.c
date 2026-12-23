#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 id;
    char name[0x5DA];
} SaveRecord;

typedef struct {
    SaveRecord records[5];
    u8 pad[0x2300 - 5 * 0x5DC];
} SaveSlot;

typedef struct {
    char *title;
    char *subtitle;
} MenuTitles;

s16 getCenteredTextX(s32 arg0, s32 centerX);
s16 getActiveEntryAdvance(void);
void func_8006B180(s32);
void applyValueByMode(s16 value, s16 param, s32 index);

extern u8 saveSlotBuffers[];
extern s32 gMenuPage;
extern MenuTitles D_800B2D28[];
extern char *D_800B2D40[];
extern char *D_800B2DE8[][6];
extern s32 rowHeight;
extern s16 gSaveEntryCount;
extern s16 menuCursorIndex;
extern s16 D_800E218E;
extern s16 gSaveEntryIndices[];
extern s16 D_800E2210;
extern s16 gSaveEntryVisibleCount;

/* Draws the current page's menu title, then either its fixed entry list or the visible save-slot file names with the highlighted one echoed under the subtitle. */ void drawSaveSlotNameList(void) {
    s32 rowIdx;
    s32 rowY;
    s32 subtitleY;
    s32 visibleIdx;
    s16 labelX;
    SaveRecord *record;
    SaveSlot *slotPtr;

    labelX = 0xA5;
    func_8006B180(1);
    
    if (gSaveEntryVisibleCount == 0) {
        rowY = 0x78;
        for (rowIdx = 0; D_800B2DE8[gMenuPage][rowIdx] != 0; rowIdx++) {
            applyValueByMode(getCenteredTextX((s32) D_800B2DE8[gMenuPage][rowIdx], labelX), rowY, (s32) D_800B2DE8[gMenuPage][rowIdx]);
            rowY += getActiveEntryAdvance();
        }
    } else {
        applyValueByMode(getCenteredTextX((s32) D_800B2D28[gMenuPage].title, 0xA5), 0x6B, (s32) D_800B2D28[gMenuPage].title);
        subtitleY = 0x75;
        if (D_800B2D28[gMenuPage].subtitle != 0) {
            applyValueByMode(getCenteredTextX((s32) D_800B2D28[gMenuPage].subtitle, 0xA5), 0x75, (s32) D_800B2D28[gMenuPage].subtitle);
            subtitleY = 0x7F;
        }
        rowY = subtitleY + 0x14;
        for (rowIdx = 0; rowIdx < gSaveEntryVisibleCount; rowIdx++) {
            visibleIdx = rowIdx + D_800E2210;
            if (visibleIdx >= gSaveEntryCount) {
                visibleIdx -= gSaveEntryCount;
            }
            slotPtr = &((SaveSlot *) (saveSlotBuffers + 0x5A0))[menuCursorIndex];
            record = &slotPtr->records[gSaveEntryIndices[visibleIdx]];
            func_8006B180(D_800E218E == visibleIdx ? 0x13 : 1);
            applyValueByMode(getCenteredTextX((s32) record->name, labelX), rowY, (s32) record->name);
            if (D_800E218E == visibleIdx) {
                func_8006B180(1);
                applyValueByMode(getCenteredTextX((s32) record->name, labelX), subtitleY, (s32) record->name);
                subtitleY += 0xA;
            }
            rowY += rowHeight;
        }
        if (D_800B2D40[gMenuPage] != 0) {
            func_8006B180(1);
            applyValueByMode(getCenteredTextX((s32) D_800B2D40[gMenuPage], 0xA5), subtitleY, (s32) D_800B2D40[gMenuPage]);
        }
    }
}

