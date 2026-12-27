#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void markSaveRange(s32, s32);
s32 func_80068730(s32);
s32 playMenuButtonSound(u16);
extern u8 *gNameCharset;
extern s32 menuMode;
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u16 D_800954D6;
extern s16 nameCursor;
extern s16 nameLength;
extern u8 *nameBuf;
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern volatile u16 gPadButtons;


/* Name-entry grid cursor: 9 characters per row, with -1/-2/-3 as the three special keys (OK, backspace, space). */
static inline void moveCursorUp(s16 cur) {
    if (cur == -1) {
        nameCursor = 0x22;
    } else if (cur == -2) {
        nameCursor = 0x1F;
    } else if (cur == -3) {
        nameCursor = 0x1C;
    } else if (cur < 3) {
        nameCursor = -3;
    } else if (cur < 6) {
        nameCursor = -2;
    } else if (cur < 9) {
        nameCursor = -1;
    } else {
        nameCursor = cur - 9;
    }
}

static inline void moveCursorDown(s16 cur) {
    if (cur == -1) {
        nameCursor = 7;
    } else if (cur == -2) {
        nameCursor = 4;
    } else if (cur == -3) {
        nameCursor = 1;
    } else if (cur < 0x1B) {
        nameCursor = cur + 9;
    } else if (cur < 0x1E) {
        nameCursor = -3;
    } else if (cur < 0x21) {
        nameCursor = -2;
    } else {
        nameCursor = -1;
    }
}

static inline void moveCursorLeft(s16 cur) {
    if (cur == -1) {
        nameCursor = -2;
    } else if (cur == -2) {
        nameCursor = -3;
    } else if (cur == -3) {
        nameCursor = -1;
    } else if (cur % 9 == 0) {
        nameCursor = cur + 8;
    } else {
        nameCursor = cur - 1;
    }
}

static inline void moveCursorRight(s16 cur) {
    if (cur == -1) {
        nameCursor = -3;
    } else if (cur == -2) {
        nameCursor = -1;
    } else if (cur == -3) {
        nameCursor = -2;
    } else if (cur % 9 == 8) {
        nameCursor = cur - 8;
    } else {
        nameCursor = cur + 1;
    }
}

/* Name-entry screen input: the d-pad moves the character cursor, A types the selected character (or runs OK/backspace/space), and B leaves the screen. */
void updateNameEntryInput(void) {
    u16 held;
    u16 pressed;

    held = *(u16 *)((u8 *)&D_800954D6 + (padIndex * 0x30));
    *(volatile u16 *)&gPadButtons;
    if (held & 0x800) {
        playMenuSound(0x52);
        moveCursorUp(nameCursor);
    } else if (held & 0x400) {
        playMenuSound(0x54);
        moveCursorDown(nameCursor);
    } else if (held & 0x200) {
        playMenuSound(0x5A);
        moveCursorLeft(nameCursor);
    } else if (held & 0x100) {
        playMenuSound(0x5A);
        moveCursorRight(nameCursor);
    }

    pressed = buttonsPressed[padIndex].f0;
    if (pressed & 0x8000) {
        playMenuSound(0x58);
        if (nameCursor == -2) {
            if (nameLength > 0) {
                nameLength -= 1;
                *(nameBuf + nameLength + 2) = 0;
            }
        } else if (nameCursor == -1) {
            if (nameLength > 0) {
                while (*(nameBuf + nameLength + 1) == 0x20) {
                    nameLength -= 1;
                    *(nameBuf + nameLength + 2) = 0;
                }
                nameBuf[1] &= 0xFD;
                markSaveRange((s32)(nameBuf + 1), 1);
                if (menuMode == 2) {
                    gMenuButtonPressed = 1;
                    return;
                }
                func_80068730(0);
            }
        } else if (nameLength < 9) {
            if (nameCursor == -3) {
                if (nameLength <= 0) {
                    return;
                }
                *(nameBuf + nameLength + 2) = 0x20;
            } else {
                *(nameBuf + nameLength + 2) = gNameCharset[nameCursor];
            }
            nameLength += 1;
            *(nameBuf + nameLength + 2) = 0;
            if (nameLength == 9) {
                nameCursor = -1;
            }
        }
    } else if (pressed & 0x5000) {
        playMenuButtonSound(pressed);
        nameBuf[1] &= 0xFE;
        markSaveRange((s32)(nameBuf + 1), 1);
        nameBuf[1] &= 0xFD;
        markSaveRange((s32)(nameBuf + 1), 1);
        func_80068730(8);
    }
}
