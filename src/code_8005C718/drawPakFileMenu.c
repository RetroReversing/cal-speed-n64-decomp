#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    u8 pad4[6];
    u8 tag[4];
    u8 name[16];
    u8 pad1E[2];
} Record;

s16 getCenteredTextX(s32, s16);
void applyValueByMode(s16, s16, s32);
void func_8006B180(s32);
void sprintfFormat(u8 *, u8 *, ...);
void encodeMenuText(u8 *dst, u8 *src, u8 n);
void fitMenuText(u8 *, u8 *, s16);
u8 *copyTaggedString(u8 *, s32);
void appendMenuText(u8 *, s32);
u8 *copyString(u8 *, s32);
extern s32 gMenuPage;
extern s32 D_800B2D28[][2];
extern s32 D_800B2D2C[][2];
extern s32 D_800B2D40[];
extern s32 D_800B2D4C[];
extern s32 D_800B2D58[];
extern s32 D_800B2D64[];
extern s32 D_800B2D70[];
extern s32 D_800B2D7C[];
extern s32 D_800B2D88[];
extern s32 D_800B2D94[][2];
extern s32 D_800B2D98[][2];
extern s32 D_800B3544[];
extern s32 D_800B35C8[];
extern u8 D_800D2930[];
extern u8 D_800D2934[];
extern u8 D_800D2938[];
extern s32 rowHeight;
extern s16 gMenuItemCount;
extern s16 gMenuCursor;
extern s16 gPakFileIndices[];
extern s16 gMenuScrollTop;
extern s16 gMenuWindowSize;
extern s16 gPakFreeBlockCount;
extern Record gPakFileStates[];
extern u8 D_800E2455;
extern s32 nextMenuState;

/* Draws the controller-pak file screen: the selected file's details, the visible file list with the cursor highlight, and the free-block count. */ void drawPakFileMenu(void) {
    u8 buf[64];
    u8 tag[16];
    s32 x;
    s32 i;
    s32 n;
    s32 y;
    s32 y2;
    Record *fileState;

    x = D_800E2455 != 0 ? 0xA5 : 0xA0;
    func_8006B180(1);
    y2 = 0x37;
    if (nextMenuState == 0xE) {
        if (gPakFileStates[gPakFileIndices[gMenuCursor]].value != 0) {
            copyTaggedString(buf, D_800B2D28[gMenuPage][0]);
            if (D_800B2D2C[gMenuPage][0] != 0) {
                appendMenuText(buf, (s32) D_800D2930);
                appendMenuText(buf, D_800B2D2C[gMenuPage][0]);
            }
            applyValueByMode(getCenteredTextX((s32) buf, x), 0x37, (s32) buf);
            y2 = 0x41;
        }
    } else {
        applyValueByMode(getCenteredTextX(D_800B2D28[gMenuPage][0], x), 0x46, D_800B2D28[gMenuPage][0]);
        y2 = 0x50;
        if (D_800B2D2C[gMenuPage][0] != 0) {
            applyValueByMode(getCenteredTextX(D_800B2D2C[gMenuPage][0], x), 0x50, D_800B2D2C[gMenuPage][0]);
            y2 = 0x5A;
        }
    }
    y = 0x5F;
    if (nextMenuState == 0xE) {
        applyValueByMode(0x2F, 0x50, D_800B2D4C[gMenuPage]);
        applyValueByMode(getCenteredTextX(D_800B35C8[gMenuPage], 0x101), 0x50, D_800B35C8[gMenuPage]);
    } else {
        y = 0x6F;
    }
    for (i = 0; i < gMenuWindowSize; i++) {
        n = i + gMenuScrollTop;
        if (n >= gMenuItemCount) {
            n -= gMenuItemCount;
        }
        fileState = &gPakFileStates[gPakFileIndices[n]];
        func_8006B180(gMenuCursor == n ? 0x13 : 1);
        if (nextMenuState == 0xE) {
            sprintfFormat(buf, D_800D2934, n);
            applyValueByMode(getCenteredTextX((s32) buf, 0x23), y, (s32) buf);
            if (fileState->value != 0) {
                encodeMenuText(buf, fileState->name, 0x10);
                encodeMenuText(tag, fileState->tag, 4);
                if (tag[0] != 0) {
                    appendMenuText(buf, (s32) D_800D2938);
                    appendMenuText(buf, (s32) tag);
                }
            } else {
                copyString(buf, D_800B3544[gMenuPage]);
            }
            applyValueByMode(0x2F, y, (s32) buf);
            sprintfFormat(buf, D_800D2934, (u32) (fileState->value + 0xFF) >> 8);
            applyValueByMode(getCenteredTextX((s32) buf, 0x101), y, (s32) buf);
        } else {
            encodeMenuText(buf, fileState->name, 0x10);
            fitMenuText(buf, buf, 0x82);
            applyValueByMode(getCenteredTextX((s32) buf, x), y, (s32) buf);
            sprintfFormat(buf, D_800D2934, (u32) (fileState->value + 0xFF) >> 8);
            appendMenuText(buf, ((u32) (fileState->value + 0xFF) >> 8) == 1 ? D_800B2D58[gMenuPage] : D_800B2D64[gMenuPage]);
            applyValueByMode(getCenteredTextX((s32) buf, x), y + 0xA, (s32) buf);
        }
        if (gMenuCursor == n && fileState->value != 0) {
            encodeMenuText(buf, fileState->name, 0x10);
            if (nextMenuState != 0xE) {
                fitMenuText(buf, buf, 0x82);
            }
            func_8006B180(1);
            applyValueByMode(getCenteredTextX((s32) buf, x), y2, (s32) buf);
            y2 += 0xA;
        }
        y += rowHeight;
    }
    func_8006B180(1);
    if (nextMenuState != 0xE || gPakFileStates[gPakFileIndices[gMenuCursor]].value != 0) {
        if (D_800B2D40[gMenuPage] != 0) {
            applyValueByMode(getCenteredTextX(D_800B2D40[gMenuPage], x), y2, D_800B2D40[gMenuPage]);
        }
    }
    if (gMenuItemCount < 0x10 || nextMenuState == 0xE) {
        sprintfFormat(buf, D_800D2934, gPakFreeBlockCount);
        appendMenuText(buf, gPakFreeBlockCount == 1 ? D_800B2D58[gMenuPage] : D_800B2D64[gMenuPage]);
        appendMenuText(buf, gPakFreeBlockCount == 1 ? D_800B2D70[gMenuPage] : D_800B2D7C[gMenuPage]);
    } else {
        copyTaggedString(buf, D_800B2D88[gMenuPage]);
    }
    applyValueByMode(getCenteredTextX((s32) buf, x), nextMenuState == 0xE ? 0xC7 : 0xC2, (s32) buf);
    applyValueByMode(getCenteredTextX(D_800B2D94[gMenuPage][0], x), nextMenuState == 0xE ? 0xCF : 0xCA, D_800B2D94[gMenuPage][0]);
    applyValueByMode(getCenteredTextX(D_800B2D98[gMenuPage][0], x), nextMenuState == 0xE ? 0xD7 : 0xD2, D_800B2D98[gMenuPage][0]);
}

