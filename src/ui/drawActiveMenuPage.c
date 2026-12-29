#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 setActiveEntryIndex(s32 index);
s16 getRightAlignedTextX(s32 text, s32 rightX);
void applyValueByMode(s16 value, s16 param, s32 index);
void sprintfFormat(char *dest, char *fmt, ...);
void loadColorRow(s32 style);
void drawSelectableText(s32, s32, s32, s32);
void applyIndexedValue(s32, s32, s32, s32);
void applyValueForMode(s32, s32, s32, s32);
void drawSettingRow(s32 x, s32 *pos, s32 index, s32 label, s32 value);
extern s16 gSettingsTab;
extern u8 gMenuBlinkOn;
extern u8 gColorPageActive;
extern u8 gSettingsPageActive;
extern u8 listShown;
extern s32 gMenuPage;
extern s32 D_800B23EC[];
extern s32 D_800B2710[][3];
extern s32 D_800B2734[][3];
extern s32 D_800B2758[][2];
extern s32 D_800B2770[][6];
extern s32 D_800B27B8[][6];
extern s32 D_800B2800[][2];
extern s32 D_800B2818[][3];
extern s32 D_800B283C[];
extern s32 D_800B2848[];
extern s32 D_800B2860[];
extern s32 D_800B286C[];
extern s32 D_800B2878[];
extern s32 D_800B2884[];
extern s32 D_800B2890[];
extern s32 D_800B28B4[];
extern s32 D_800B28C0[];
extern s32 D_800B28CC[];
extern s32 D_800B28D8[];
extern s32 D_800B28E4[];
extern s32 D_800B28F0[];
extern s32 D_800B28FC[];
extern s32 D_800B2908[];
extern s32 gMenuPageLabelTextIds[];
extern s32 D_800B2944[][6];
extern s32 D_800B298C[];
extern s32 D_800B2B30[];
extern char D_800D4324[];
extern char D_800D4328[];
extern s32 D_800E3D28;
extern s32 D_800E3D2C;
extern s32 D_800E3D30;
extern s32 D_800E3D34;
extern s32 *D_800E3D38;
extern s32 *D_800E3D3C;
extern s32 p2Choice;
extern s16 gPresetCursor[];
extern s16 D_80134350;
extern s8 D_8012FD80;
extern s8 D_8014156F;
extern s32 gRacerSelectMode;
extern s8 gMirrorMode;
extern s16 gLapCount;
extern s8 D_8014FE0C;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B22;
extern s8 D_80150B23;
extern s8 D_80150B24;
extern s8 D_80150B25;
extern s8 D_80150B26;
extern s8 D_80150B27;
extern s8 D_80150B28;
extern s8 D_80150B29;
extern s8 D_80150B2A;
extern s8 D_80150B2B;
extern s8 D_80150B2C;
extern s8 D_80150B2D;
extern s8 D_80150B2E;
extern s8 D_80150B2F;
extern s8 gRaceDifficulty;
extern s32 gPlayMode;
/* Draws the active menu page: settings rows, color swatches or selectable entries; toggles the blink flag each frame. */ void drawActiveMenuPage(void) {
    char textBuf[0x18];
    s32 rowY;
    s32 colX;
    s32 prevEntry;
    s32 prevEntry2;
    s32 i;
    s32 y;

    if (listShown != 0) {
        gMenuBlinkOn = !gMenuBlinkOn;
        if (gSettingsPageActive != 0) {
            prevEntry = setActiveEntryIndex(2);
            colX = 0xA0;
            rowY = 0x32;
            drawSettingRow(colX, &rowY, 0, D_800B2B30[gMenuPage], D_800B2710[gMenuPage][gSettingsTab]);
            rowY += 0xA;
            if (gSettingsTab == 0) {
                if (gPlayMode != 0 && gRacerSelectMode == 1) {
                    sprintfFormat(textBuf, D_800D4324, gLapCount);
                    drawSettingRow(colX, &rowY, 1, D_800B283C[gMenuPage], (s32) textBuf);
                    sprintfFormat(textBuf, D_800D4324, D_80134350);
                    drawSettingRow(colX, &rowY, 2, D_800B2848[gMenuPage], (s32) textBuf);
                    drawSettingRow(colX, &rowY, 3, D_800B2860[gMenuPage], D_800B2818[gMenuPage][gMirrorMode]);
                    drawSettingRow(colX, &rowY, 4, D_800B286C[gMenuPage], D_800B2770[gMenuPage][D_8014FE0C]);
                    drawSettingRow(colX, &rowY, 5, D_800B2878[gMenuPage], D_800B2770[gMenuPage][D_8014156F]);
                    drawSettingRow(colX, &rowY, 6, D_800B2884[gMenuPage], D_800B27B8[gMenuPage][gRaceDifficulty]);
                    drawSettingRow(colX, &rowY, 7, D_800B2890[gMenuPage], D_800B2734[gMenuPage][D_8012FD80]);
                } else {
                    sprintfFormat(textBuf, D_800D4324, D_80150B20);
                    drawSettingRow(colX, &rowY, 1, D_800B283C[gMenuPage], (s32) textBuf);
                    sprintfFormat(textBuf, D_800D4324, D_80150B21);
                    drawSettingRow(colX, &rowY, 2, D_800B2848[gMenuPage], (s32) textBuf);
                    drawSettingRow(colX, &rowY, 3, D_800B2860[gMenuPage], D_800B2818[gMenuPage][D_80150B2B]);
                    drawSettingRow(colX, &rowY, 4, D_800B286C[gMenuPage], D_800B2770[gMenuPage][D_80150B2C]);
                    drawSettingRow(colX, &rowY, 5, D_800B2878[gMenuPage], D_800B2770[gMenuPage][D_80150B2D]);
                    drawSettingRow(colX, &rowY, 6, D_800B2884[gMenuPage], D_800B27B8[gMenuPage][D_80150B29]);
                    drawSettingRow(colX, &rowY, 7, D_800B2890[gMenuPage], D_800B2734[gMenuPage][D_80150B2A]);
                }
                drawSettingRow(colX, &rowY, 8, (s32) D_800D4328, D_800B2800[gMenuPage][D_80150B2F]);
            } else if (gSettingsTab == 1) {
                drawSettingRow(colX, &rowY, 1, D_800B28B4[gMenuPage], D_800B2758[gMenuPage][D_80150B22]);
                drawSettingRow(colX, &rowY, 2, D_800B28C0[gMenuPage], D_800B2758[gMenuPage][D_80150B23]);
                drawSettingRow(colX, &rowY, 3, D_800B28CC[gMenuPage], D_800B2758[gMenuPage][D_80150B24]);
                drawSettingRow(colX, &rowY, 4, D_800B28D8[gMenuPage], D_800B2758[gMenuPage][D_80150B25]);
                drawSettingRow(colX, &rowY, 5, D_800B28E4[gMenuPage], D_800B2758[gMenuPage][D_80150B26]);
                drawSettingRow(colX, &rowY, 6, D_800B28F0[gMenuPage], D_800B2758[gMenuPage][D_80150B27]);
                drawSettingRow(colX, &rowY, 7, D_800B28FC[gMenuPage], D_800B2758[gMenuPage][D_80150B28]);
                drawSettingRow(colX, &rowY, 8, D_800B2908[gMenuPage], D_800B2758[gMenuPage][D_80150B2E]);
                drawSettingRow(colX, &rowY, 9, gMenuPageLabelTextIds[gMenuPage], D_800B23EC[gMenuPage]);
            }
            setActiveEntryIndex(prevEntry);
        } else if (gColorPageActive != 0) {
            prevEntry2 = setActiveEntryIndex(2);
            for (i = 0, y = 0x73; i < 6; i++) {
                loadColorRow((-(gPresetCursor[p2Choice] == i) & 0x13) | 1);
                applyValueByMode(getRightAlignedTextX(D_800B2944[gMenuPage][i], 0xB4), y, D_800B2944[gMenuPage][i]);
                y += 0xF;
            }
            loadColorRow(7);
            applyValueByMode(0x73, y, D_800B298C[gMenuPage]);
            setActiveEntryIndex(prevEntry2);
        } else {
            for (i = 0; i < D_800E3D34; i++) {
                if (D_800E3D3C != NULL) {
                    applyIndexedValue(D_800E3D28 - 4, D_800E3D2C + i * D_800E3D30, i, D_800E3D38[i]);
                    applyValueForMode(D_800E3D28 + 4, D_800E3D2C + i * D_800E3D30, i, D_800E3D3C[i]);
                } else {
                    drawSelectableText(D_800E3D28, D_800E3D2C + i * D_800E3D30, i, D_800E3D38[i]);
                }
            }
        }
    }
}
