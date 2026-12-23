#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s32);
void applyValueByMode(s16, s16, s32);
void func_8006B180(s32);
extern u8 *nameCharset;
extern u8 gNameSpaceLabel[];
extern u8 gNameDeleteLabel[];
extern u8 gNameEndLabel[];
extern s32 gMenuPage;
extern s32 gMenuPageTitles[];
extern s16 nameCursor;
extern s32 nameBuf;

/* Draws the name-entry screen: the menu page title, the entered name, the 36-character grid (9 per row) and the DEL/END/SPC keys, with the cursor's cell highlighted. */
void drawNameEntryScreen(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 charBuf[2];
    s32 charIdx;
    s32 rowY;
    s32 colX;
    s32 gridLeft;

    charBuf[1] = 0;
    func_8006B180(1);
    gridLeft = 0xA5;
    rowY = 0x92;
    applyValueByMode(getCenteredTextX(gMenuPageTitles[gMenuPage], 0xA5), 0x6B, gMenuPageTitles[gMenuPage]);
    charIdx = 0;
    colX = 0x6F;
    func_8006B180(3);
    applyValueByMode(getCenteredTextX(nameBuf + 2, 0xA5), 0x7A, nameBuf + 2);
    do {
        charBuf[0] = *(nameCharset + charIdx);
        func_8006B180(((nameCursor == charIdx) ? 0x13 : 0) | 1);
        applyValueByMode(getCenteredTextX((s32)charBuf, (s16)(colX + 6)), (s16)rowY, (s32)charBuf);
        colX += 0xC;
        if ((charIdx + 1) % 9 == 0) {
            colX = gridLeft - 0x36;
            rowY += 0xC;
        } else {
            dead_count_0++;
        }
        charIdx++;
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (charIdx < 0x24);
    colX += 0xC;
    func_8006B180(((nameCursor == -3) ? 0x13 : 0) | 1);
    applyValueByMode(getCenteredTextX((s32)gNameSpaceLabel, (s16)(colX + 6)), (s16)rowY, (s32)gNameSpaceLabel);
    colX += 0x24;
    func_8006B180(((nameCursor == -2) ? 0x13 : 0) | 1);
    applyValueByMode(getCenteredTextX((s32)gNameDeleteLabel, (s16)(colX + 6)), (s16)rowY, (s32)gNameDeleteLabel);
    colX += 0x24;
    func_8006B180(((nameCursor == -1) ? 0x13 : 0) | 1);
    applyValueByMode(getCenteredTextX((s32)gNameEndLabel, (s16)(colX + 6)), (s16)rowY, (s32)gNameEndLabel);
}
