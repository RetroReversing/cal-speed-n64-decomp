#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern unsigned short listCursor;
void playMenuSound();
void releaseHeldActorAndSlot();
void startCountdown(f32);
void copyMatrix3x3();
s32 updatePakSaveSlots();
s32 measureTextWidth();
s32 setupMenuView();
s32 enterTwoPlayerMode();
extern u16 gMenuCardCursor;
extern s8 listShown;
extern u8 listInitialized;
extern u8 screenMode;
extern char gIdentityMatrix3x3[];
extern f32 D_800E2C40;
extern f32 D_800E2C44;
extern f32 D_800E2C48;
extern char D_800E2C50[];
extern s32 D_800E3D28;
extern s32 D_800E3D2C;
extern s32 D_800E3D30;
extern s32 D_800E3D34;
extern s32 *D_800E3D38;
extern s32 D_800E3D3C;
extern u16 D_80141070;
extern s32 gPlayMode;

/* Runs a list menu each frame: on first call it measures the labels and resets the cursor; afterwards it moves the cursor with up/down and returns 1-5 for the button pressed, or 0 when nothing was chosen. */ s32 updateListMenu(s32 active, s32 centerX, s32 arg2, s32 arg3, s32 itemCount, s32 *labels, s32 values) {
    s32 i;
    s32 padWidth;
    s32 padWidthRight;
    s32 leftX;
    s32 temp_v0;
    s32 centredLeftX;
    s32 edgeX;
    s32 left;
    s32 right;
    s32 var_v0;
    u16 newCursor;
    u16 newCursorUp;

    if (active == 0) {
        if (listInitialized != 0) {
            listInitialized = 0;
        }
        listShown = 0;
        releaseHeldActorAndSlot();
        return 0;
    }
    if (listInitialized == 0) {
        if (gPlayMode == 0) {
            setupMenuView(1);
        }
        left = centerX;
        right = centerX;
        for (i = 0; i < itemCount; i++) {
            if (values != 0) {
                padWidth = measureTextWidth(labels[i]) + 4;
                leftX = centerX - padWidth;
                if (leftX < left) {
                    left = leftX;
                }
                padWidthRight = measureTextWidth(((s32 *) values)[i]) + 4;
                edgeX = centerX + padWidthRight;
                if (right < edgeX) {
                    right = edgeX;
                }
            } else {
                edgeX = measureTextWidth(labels[i]);
                centredLeftX = centerX - (edgeX >> 1);
                if (centredLeftX < left) {
                    left = centredLeftX;
                }
centredLeftX += edgeX; edgeX = centredLeftX;
                if (right < edgeX) {
                    right = edgeX;
                }
            }
        }
        listInitialized = 1;
        D_800E2C44 = D_800E2C48 = 0.0f;
        D_800E2C40 = -5.0f;
        copyMatrix3x3(gIdentityMatrix3x3, D_800E2C50);
        return 0;
    }
    updatePakSaveSlots(1);
    if (D_80141070 & 0x800) {
        playMenuSound(0x52);
        startCountdown(30.0f);
        newCursor = listCursor - 1;
        listCursor = newCursor;
        if ((s16) newCursor < 0) {
            listCursor = (u16) (itemCount - 1);
        }
    } else if (D_80141070 & 0x400) {
        playMenuSound(0x54);
        startCountdown(30.0f);
        newCursorUp = listCursor + 1;
        listCursor = newCursorUp;
        if ((s16) newCursorUp >= itemCount) {
            listCursor = 0U;
        }
    }
    D_800E3D34 = itemCount;
    D_800E3D38 = labels;
    D_800E3D3C = values;
    D_800E3D28 = centerX;
    D_800E3D2C = arg2;
    D_800E3D30 = arg3;
    listShown = 1;
    gMenuCardCursor = listCursor;
    if (D_80141070 & 0x1000) {
        playMenuSound(0x4D);
        return 1;
    }
    if (D_80141070 & 0x8000) {
        playMenuSound(0x58);
        return 2;
    }
    if (D_80141070 & 0x4000) {
        playMenuSound(0x56);
        return 3;
    }
    var_v0 = 4;
    if (!(!(D_80141070 & 0x200))) {
        return var_v0;
    }
    var_v0 = 5;
    if (!(!(D_80141070 & 0x100))) {
        return var_v0;
    }
    var_v0 = 0;
    if (screenMode == 5) {
        var_v0 = 0;
        if (gPlayMode == 0) {
            enterTwoPlayerMode(D_80141070);
            var_v0 = 0;
        }
    }
    return var_v0;
}

