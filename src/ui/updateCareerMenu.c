#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateCarSlots(s32, s32);
void setMenuSlotsForState(s32);
void *spawnActor(void *, s32, s32);
void freeActor(void *);
void setBankSlotWord(s32, s32);
void setVertexAnimPlaying(s32);
s32 tickMenuAnimations(void);
s32 updateVolumeBar(s32);
void setMenuItemHighlight(s32, s32);
void releaseHeldActorAndSlot(void);
u8 setActiveEntryIndex(u8);
void loadColorRow(s32);
void applyValueByMode(s16, s16, char *);
void sprintfFormat(char *, char *, ...);
void playMenuSound(s32);

extern s32 gCareerMenuInited;
extern s32 gCareerHighlightSet;
extern u16 buttonsPressed;
extern s8 *gSaveSlots;
extern char sCareerLabelLight[];
extern char sCareerLabelSport[];
extern char sCareerLabelHeavy[];
extern char sCareerLabelDostate[];
extern char sCareerLabelCup[];
extern char sCareerWeeksLabel[];
extern char D_800D712C[];
extern char D_800D7130[];
extern char D_800D7138[];
extern char sCareerCompletedText[];
extern char sCareerTrackFmt[];
extern char sCareerWeekFmt[];
extern char sCareerDescLabel[];
extern char D_800D7180[];
extern char D_800D7194[];
extern char D_800D71A8[];
extern char D_800D71B8[];
extern char D_800D71C8[];
extern s32 gCareerPendingAction;
extern s32 gCareerSelectedEntry;
extern s32 gCareerValueX;
extern s16 gCareerLabelColumnX;
extern s32 gCareerRowY;
extern s16 gCareerHeaderRowY;
extern s32 nextMenuState;
extern s16 gDisplayMode;
extern void *gCareerSelectActor;

/* Career menu screen: while active, shows the five career entries (LIGHT, SPORT, HEAVY, DOSTATE, CUP) with their progress text, handles up/down selection and A/B to confirm or back out, and spawns the highlighted entry's label actor. */ void updateCareerMenu(s32 active) {
    char valueText[0x18];

    if (active != 0) {
        if (gCareerMenuInited == 0) {
            updateCarSlots(1, 0);
            setMenuSlotsForState(nextMenuState);
            gCareerValueX = 0x73;
            gCareerHighlightSet = 0;
            gCareerSelectedEntry = 0;
            gCareerPendingAction = 0;
            gCareerRowY = 0x6E;
            gCareerSelectActor = spawnActor(sCareerLabelLight, 0xE6, 0x14);
            setBankSlotWord(0, 0x301);
            setBankSlotWord(1, 0x241);
            gCareerMenuInited = 1;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() != 0) {
            return;
        }
        if (updateVolumeBar(gCareerPendingAction == 0) != 0) {
            return;
        }
        if (gCareerPendingAction != 0) {
            if (gCareerPendingAction == -1) {
                setMenuItemHighlight(gCareerSelectedEntry, 0);
                freeActor(gCareerSelectActor);
                gCareerSelectActor = 0;
                nextMenuState = 1;
                updateCarSlots(0, -1);
                setBankSlotWord(0, 0xFFFF);
                setBankSlotWord(1, 1);
            }
            if (gCareerPendingAction == 1) {
                gDisplayMode = gCareerSelectedEntry;
                setMenuItemHighlight(gCareerSelectedEntry, 0);
                nextMenuState = 0xD;
                releaseHeldActorAndSlot();
            }
            gCareerMenuInited = 0;
            return;
        }
        if (gCareerHighlightSet == 0) {
            setMenuItemHighlight(gCareerSelectedEntry, 1);
            gCareerHighlightSet = 1;
        }
        switch (gCareerSelectedEntry) {
        case 0:
            setActiveEntryIndex(2);
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, sCareerWeeksLabel);
            loadColorRow(1);
            applyValueByMode(gCareerValueX + 0x2D, gCareerHeaderRowY, D_800D712C);
            gCareerRowY += 0x19;
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, D_800D7130);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerLabelColumnX, gCareerRowY, D_800D7138);
            loadColorRow(1);
            gCareerRowY += 0xF;
            if (gSaveSlots[0x3FF] + 1 >= 4) {
                sprintfFormat(valueText, sCareerCompletedText);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            } else {
                sprintfFormat(valueText, sCareerTrackFmt, gSaveSlots[0x3FE] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
                gCareerRowY += 0xA;
                sprintfFormat(valueText, sCareerWeekFmt, gSaveSlots[0x3FF] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            }
            gCareerRowY = 0x6E;
            break;
        case 1:
            setActiveEntryIndex(2);
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, sCareerWeeksLabel);
            loadColorRow(1);
            applyValueByMode(gCareerValueX + 0x2D, gCareerHeaderRowY, D_800D712C);
            gCareerRowY += 0x19;
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, D_800D7130);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerLabelColumnX, gCareerRowY, D_800D7138);
            loadColorRow(1);
            gCareerRowY += 0xF;
            if (gSaveSlots[0x412] + 1 >= 4) {
                sprintfFormat(valueText, sCareerCompletedText);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            } else {
                sprintfFormat(valueText, sCareerTrackFmt, gSaveSlots[0x411] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
                gCareerRowY += 0xA;
                sprintfFormat(valueText, sCareerWeekFmt, gSaveSlots[0x412] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            }
            gCareerRowY = 0x6E;
            break;
        case 2:
            setActiveEntryIndex(2);
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, sCareerWeeksLabel);
            loadColorRow(1);
            applyValueByMode(gCareerValueX + 0x2D, gCareerHeaderRowY, D_800D712C);
            gCareerRowY += 0x19;
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, D_800D7130);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerLabelColumnX, gCareerRowY, D_800D7138);
            loadColorRow(1);
            gCareerRowY += 0xF;
            if (gSaveSlots[0x425] + 1 >= 4) {
                sprintfFormat(valueText, sCareerCompletedText);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            } else {
                sprintfFormat(valueText, sCareerTrackFmt, gSaveSlots[0x424] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
                gCareerRowY += 0xA;
                sprintfFormat(valueText, sCareerWeekFmt, gSaveSlots[0x425] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            }
            gCareerRowY = 0x6E;
            break;
        case 3:
            setActiveEntryIndex(2);
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, sCareerDescLabel);
            loadColorRow(1);
            gCareerRowY += 0x19;
            applyValueByMode(gCareerValueX - 4, gCareerRowY, D_800D7180);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerValueX - 4, gCareerRowY, D_800D7194);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerValueX - 4, gCareerRowY, D_800D71A8);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerValueX - 4, gCareerRowY, D_800D71B8);
            gCareerRowY = 0x6E;
            break;
        case 4:
            setActiveEntryIndex(2);
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, sCareerWeeksLabel);
            loadColorRow(1);
            applyValueByMode(gCareerValueX + 0x2D, gCareerHeaderRowY, D_800D71C8);
            gCareerRowY += 0x19;
            loadColorRow(8);
            applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, D_800D7130);
            gCareerRowY += 0xA;
            applyValueByMode(gCareerLabelColumnX, gCareerRowY, D_800D7138);
            loadColorRow(1);
            gCareerRowY += 0xF;
            if (gSaveSlots[0x524] + 1 >= 7) {
                sprintfFormat(valueText, sCareerCompletedText);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            } else {
                sprintfFormat(valueText, sCareerTrackFmt, gSaveSlots[0x523] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
                gCareerRowY += 0xA;
                sprintfFormat(valueText, sCareerWeekFmt, gSaveSlots[0x524] + 1);
                applyValueByMode(gCareerLabelColumnX, gCareerHeaderRowY, valueText);
            }
            gCareerRowY = 0x6E;
            break;
        }
        if (buttonsPressed & 0x4000) {
            playMenuSound(0x56);
            gCareerPendingAction = -1;
            return;
        }
        if (buttonsPressed & 0x8000) {
            playMenuSound(0x58);
            gCareerPendingAction = 1;
            return;
        }
        if (buttonsPressed & 0x400) {
            playMenuSound(0x54);
            setMenuItemHighlight(gCareerSelectedEntry++, 0);
            if (gCareerSelectedEntry >= 5) {
                gCareerSelectedEntry = 0;
            }
            freeActor(gCareerSelectActor);
            switch (gCareerSelectedEntry) {
            case 0:
                gCareerSelectActor = spawnActor(sCareerLabelLight, 0xE6, 0x14);
                setBankSlotWord(0, 0x301);
                setBankSlotWord(1, 0x241);
                break;
            case 1:
                gCareerSelectActor = spawnActor(sCareerLabelSport, 0xE6, 0x14);
                setBankSlotWord(0, 0x6001);
                setBankSlotWord(1, 0x4801);
                break;
            case 2:
                gCareerSelectActor = spawnActor(sCareerLabelHeavy, 0xE6, 0x14);
                setBankSlotWord(0, 0x19);
                setBankSlotWord(1, 0x13);
                break;
            case 3:
                gCareerSelectActor = spawnActor(sCareerLabelDostate, 0xE6, 0x14);
                setBankSlotWord(0, 0x6319);
                setBankSlotWord(1, 0x4A53);
                break;
            case 4:
                gCareerSelectActor = spawnActor(sCareerLabelCup, 0xE6, 0x14);
                setBankSlotWord(0, 0x6241);
                setBankSlotWord(1, 0x4981);
                break;
            }
            setMenuItemHighlight(gCareerSelectedEntry, 1);
        }
        if (buttonsPressed & 0x800) {
            playMenuSound(0x52);
            setMenuItemHighlight(gCareerSelectedEntry--, 0);
            if (gCareerSelectedEntry < 0) {
                gCareerSelectedEntry = 4;
            }
            freeActor(gCareerSelectActor);
            switch (gCareerSelectedEntry) {
            case 0:
                gCareerSelectActor = spawnActor(sCareerLabelLight, 0xE6, 0x14);
                setBankSlotWord(0, 0x301);
                setBankSlotWord(1, 0x241);
                break;
            case 1:
                gCareerSelectActor = spawnActor(sCareerLabelSport, 0xE6, 0x14);
                setBankSlotWord(0, 0x6001);
                setBankSlotWord(1, 0x4801);
                break;
            case 2:
                gCareerSelectActor = spawnActor(sCareerLabelHeavy, 0xE6, 0x14);
                setBankSlotWord(0, 0x19);
                setBankSlotWord(1, 0x13);
                break;
            case 3:
                gCareerSelectActor = spawnActor(sCareerLabelDostate, 0xE6, 0x14);
                setBankSlotWord(0, 0x6319);
                setBankSlotWord(1, 0x4A53);
                break;
            case 4:
                gCareerSelectActor = spawnActor(sCareerLabelCup, 0xE6, 0x14);
                setBankSlotWord(0, 0x6241);
                setBankSlotWord(1, 0x4981);
                break;
            }
            setMenuItemHighlight(gCareerSelectedEntry, 1);
        }
    }
}

