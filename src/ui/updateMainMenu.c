#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound();
u8 setActiveEntryIndex();
s16 getCenteredTextX();
void applyValueByMode(s16, s16, s32);
s32 tickMenuAndVolumeBar();
void setVertexAnimPlaying();
s32 flushSaveSlots();
s32 menuSetState();
s32 loadColorRow();
s32 setMenuItemHighlight();
s32 setMenuSlotsForState();
extern s32 D_800786E8;
extern s32 D_800786EC;
extern s32 D_800786F0;
extern s32 D_800786F4;
extern s32 D_800786F8;
extern s32 D_800786FC;
extern u8 D_800954D1;
extern u8 buttonsPressed[];
extern s32 gColorLookupTable;
extern u8 screenMode;
extern u16 gButtonsPressed2;
extern s32 gLookupTableB;
extern s32 gMenuPage;
extern char D_800B34B4[];
extern char D_800D4390[];
extern char D_800D439C[];
extern s32 gMainMenuItem;
extern s32 D_800E3CCC;
extern s16 playerCount;
extern s32 nextMenuState;
extern s16 gPendingSaveSlots[];

typedef struct {
    s32 m0[2];
} IndexedRow;
extern IndexedRow D_800B2DAC[];


/* Runs one frame of the main menu: plays the enter/fade transition, draws the title and save-slot rows, moves the highlight on up/down, and opens the chosen sub-screen on A. */ void updateMainMenu(s32 isActive) {
    s32 index;
    s32 result;
    s32 rowY;

    if (D_800786F0 != 0) {
        result = menuSetState(1, D_800E3CCC, D_800786F8);
        D_800786F4 = result;
        if (result > 0) {
            D_800786F0 = 0;
            if (result != 2) {
                flushSaveSlots(1);
            }
            setMenuItemHighlight(gMainMenuItem, 1);
        }
        setVertexAnimPlaying(1);
        return;
    }
    if (isActive == 0) {
        return;
    }
    if (D_800786E8 == 0) {
        setMenuSlotsForState(nextMenuState);
        D_800786EC = 0;
        gMainMenuItem = 0;
        D_800786E8 = 1;
    }
    setVertexAnimPlaying(1);
    if (tickMenuAndVolumeBar(D_800786FC == 0) != 0) {
        return;
    }
    if (D_800786FC != 0) {
        setMenuItemHighlight(gMainMenuItem, 0);
        D_800786E8 = 0;
        if (D_800786FC == 1) {
            nextMenuState = D_800786FC;
            D_800786FC = 0;
            return;
        }
        nextMenuState = 0;
        D_800786FC = 0;
        return;
    }
    if (D_800786EC == 0) {
        setMenuItemHighlight(gMainMenuItem, 1);
        D_800786EC = 1;
    }
    setActiveEntryIndex(2);
    loadColorRow(1);
    applyValueByMode(getCenteredTextX(D_800D4390, 0xA5), 0x6B, D_800D4390);
    if (gPendingSaveSlots[D_800954D1] == -1) {
        applyValueByMode(getCenteredTextX(((s32 *)D_800B34B4)[gMenuPage], 0xA5), 0x75, ((s32 *)D_800B34B4)[gMenuPage]);
        for (index = 0, rowY = 0x84; index < 2; index++, rowY += 10) {
                applyValueByMode(getCenteredTextX(D_800B2DAC[gMenuPage].m0[index], 0xA5), rowY, D_800B2DAC[gMenuPage].m0[index]);
            }
    } else {
        applyValueByMode(getCenteredTextX(gColorLookupTable + 2, 0xA5), 0x75, gColorLookupTable + 2);
    }
    if (playerCount >= 2) {
        applyValueByMode(getCenteredTextX(D_800D439C, 0xA5), 0xA7, D_800D439C);
        if (gPendingSaveSlots[screenMode] == -1) {
            applyValueByMode(getCenteredTextX(((s32 *)D_800B34B4)[gMenuPage], 0xA5), 0xB1, ((s32 *)D_800B34B4)[gMenuPage]);
            for (index = 0, rowY = 0xC0; index < 2; index++, rowY += 10) {
                applyValueByMode(getCenteredTextX(D_800B2DAC[gMenuPage].m0[index], 0xA5), rowY, D_800B2DAC[gMenuPage].m0[index]);
            }
        } else {
            applyValueByMode(getCenteredTextX(gLookupTableB + 2, 0xA5), 0xB1, gLookupTableB + 2);
        }
    }
    if ((*(u16 *) buttonsPressed & 0x4000) || ((playerCount >= 2) && (gButtonsPressed2 & 0x4000))) {
        playMenuSound(0x56);
        D_800786FC = 2;
        return;
    }
    if ((*(u16 *) buttonsPressed & 0x8000) || ((gButtonsPressed2 & 0x8000) && (playerCount >= 2))) {
        playMenuSound(0x58);
        switch (gMainMenuItem) {
        case 0:
            menuSetState(1, 0, 1);
            D_800786FC = 1;
            return;
        case 1:
            if (*(u16 *) buttonsPressed & 0x8000) {
                D_800E3CCC = 0;
            } else {
                D_800E3CCC = 1;
            }
            setMenuItemHighlight(gMainMenuItem, 0);
            D_800786F8 = 3;
            D_800786F0 = 1;
            return;
        case 2:
            if (*(u16 *) buttonsPressed & 0x8000) {
                D_800E3CCC = 0;
            } else {
                D_800E3CCC = 1;
            }
            setMenuItemHighlight(gMainMenuItem, 0);
            D_800786F8 = 2;
            D_800786F0 = 1;
            return;
        case 3:
            if (*(u16 *) buttonsPressed & 0x8000) {
                D_800E3CCC = 0;
            } else {
                D_800E3CCC = 1;
            }
            setMenuItemHighlight(gMainMenuItem, 0);
            D_800786F8 = 4;
            D_800786F0 = 1;
            return;
        }
    }
    if ((*(u16 *) buttonsPressed & 0x400) || ((playerCount >= 2) && (gButtonsPressed2 & 0x400))) {
        playMenuSound(0x54);
        setMenuItemHighlight(gMainMenuItem++, 0);
        if (gMainMenuItem >= 4) {
            gMainMenuItem = 0;
        }
        setMenuItemHighlight(gMainMenuItem, 1);
    }
    if ((*(u16 *) buttonsPressed & 0x800) || ((playerCount >= 2) && (gButtonsPressed2 & 0x800))) {
        playMenuSound(0x52);
        setMenuItemHighlight(gMainMenuItem--, 0);
        if (gMainMenuItem < 0) {
            gMainMenuItem = 3;
        }
        setMenuItemHighlight(gMainMenuItem, 1);
    }
}

