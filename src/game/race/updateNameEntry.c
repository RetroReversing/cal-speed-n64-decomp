#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
char *strcpy(char *dest, const char *src);
s32 func_8000E0D8(u8 *str);
void loadColorRow(s32 color);
void sprintfFormat(char *dest, char *fmt, ...);
s16 getCenteredTextX(char *str, s16 centerX);
void applyValueByMode(s16 value, s16 param, char *str);

typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u16 D_800954D6;
extern u8 *gNameCharset;
extern s32 gNameEntryStarted;
extern s32 gNameEntryCursor;
extern s32 gNameLength;
extern char gNameDelLabel[];
extern char gNameEndButton[];
extern char gNameSpcLabel[];

/* Draws the name-entry screen for a player, moves the letter cursor on d-pad input, and edits nameBuf on A/B; returns 1 when the entry is confirmed. */ /* Draws the name-entry screen for a player, moves the letter cursor on d-pad input, and edits nameBuf on A/B; returns 1 when the entry is confirmed. */ s32 updateNameEntry(s32 playerIndex, u8 *nameBuf) {
    char charBuf[8];
    char textBuf[24];
    s32 charIndex;
    s32 colX;
    s32 rowY;
    s32 screenCenter;

    if (gNameEntryStarted == 0) {
        gNameLength = func_8000E0D8(nameBuf);
        gNameEntryCursor = 0;
        gNameEntryStarted = 1;
    }
    screenCenter = 0xA5;
    rowY = 0x7D;
    loadColorRow(1);
    sprintfFormat(textBuf, "PLAYER %d", playerIndex + 1);
    applyValueByMode(getCenteredTextX(textBuf, screenCenter), 0x70, textBuf);
    strcpy(textBuf, "ENTER YOUR NAME");
    applyValueByMode(getCenteredTextX(textBuf, screenCenter), 0x7A, textBuf);
    loadColorRow(3);
    applyValueByMode(getCenteredTextX((char *) nameBuf, screenCenter), 0x87, (char *) nameBuf);
    for (charIndex = 0, colX = screenCenter - 54; charIndex < 36; charIndex++) {
        sprintfFormat(charBuf, "%c", gNameCharset[charIndex]);
        loadColorRow(gNameEntryCursor == charIndex ? 0x13 : 1);
        applyValueByMode(getCenteredTextX(charBuf, colX + 6), rowY + 30, charBuf);
        if ((charIndex + 1) % 9 == 0) {
            colX = screenCenter - 54;
            rowY += 12;
        } else {
            colX += 12;
        }
    }
    colX += 12;
    loadColorRow(gNameEntryCursor == -3 ? 0x13 : 1);
    applyValueByMode(getCenteredTextX(gNameSpcLabel, colX + 6), rowY + 30, gNameSpcLabel);
    colX += 36;
    loadColorRow(gNameEntryCursor == -2 ? 0x13 : 1);
    applyValueByMode(getCenteredTextX(gNameDelLabel, colX + 6), rowY + 30, gNameDelLabel);
    colX += 36;
    loadColorRow(gNameEntryCursor == -1 ? 0x13 : 1);
    applyValueByMode(getCenteredTextX(gNameEndButton, colX + 6), rowY + 30, gNameEndButton);

    if (*(u16 *) ((u8 *) &D_800954D6 + playerIndex * 0x30) & 0x200) {
        if (gNameEntryCursor % 9 == 0) {
            gNameEntryCursor += 8;
        } else if (gNameEntryCursor == -3) {
            gNameEntryCursor = -1;
        } else {
            gNameEntryCursor -= 1;
        }
    }
    if (*(u16 *) ((u8 *) &D_800954D6 + playerIndex * 0x30) & 0x100) {
        if ((gNameEntryCursor + 1) % 9 == 0 && gNameEntryCursor != -1) {
            gNameEntryCursor -= 8;
        } else if (gNameEntryCursor == -1) {
            gNameEntryCursor = -3;
        } else {
            gNameEntryCursor += 1;
        }
    }
    if (*(u16 *) ((u8 *) &D_800954D6 + playerIndex * 0x30) & 0x800) {
        if (gNameEntryCursor < 0) {
            switch (gNameEntryCursor) {
            case -2:
                gNameEntryCursor = 0x1F;
                break;
            case -3:
                gNameEntryCursor = 0x1C;
                break;
            case -1:
                gNameEntryCursor = 0x22;
                break;
            }
        } else if (gNameEntryCursor < 9) {
            if (gNameEntryCursor < 3) {
                gNameEntryCursor = -3;
            } else if (gNameEntryCursor < 6) {
                gNameEntryCursor = -2;
            } else {
                gNameEntryCursor = -1;
            }
        } else {
            gNameEntryCursor -= 9;
        }
    }
    if (*(u16 *) ((u8 *) &D_800954D6 + playerIndex * 0x30) & 0x400) {
        if (gNameEntryCursor < 0) {
            switch (gNameEntryCursor) {
            case -2:
                gNameEntryCursor = 4;
                break;
            case -3:
                gNameEntryCursor = 1;
                break;
            case -1:
                gNameEntryCursor = 7;
                break;
            }
        } else if (gNameEntryCursor < 0x1B) {
            gNameEntryCursor += 9;
        } else if (gNameEntryCursor >= 0x21) {
            gNameEntryCursor = -1;
        } else if (gNameEntryCursor >= 0x1E) {
            gNameEntryCursor = -2;
        } else {
            gNameEntryCursor = -3;
        }
    }
    if (buttonsPressed[playerIndex].f0 & 0x8000) {
        if (gNameLength == 10) {
            switch (gNameEntryCursor) {
            case -2:
                gNameLength = 9;
                nameBuf[9] = 0;
                break;
            case -1:
                gNameEntryStarted = 0;
                return 1;
            }
        } else if (gNameEntryCursor >= 0) {
            nameBuf[gNameLength] = gNameCharset[gNameEntryCursor];
            gNameLength += 1;
            nameBuf[gNameLength] = 0;
            return 0;
        } else {
            switch (gNameEntryCursor) {
            case -3:
                if (gNameLength < 10) {
                    nameBuf[gNameLength] = ' ';
                    gNameLength += 1;
                    nameBuf[gNameLength] = 0;
                }
                break;
            case -2:
                if (gNameLength != 0) {
                    gNameLength -= 1;
                    nameBuf[gNameLength] = 0;
                }
                break;
            case -1:
                gNameEntryStarted = 0;
                return 1;
            }
        }
    }
    return 0;
}

