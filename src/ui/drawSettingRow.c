#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 measureTextWidth();
s16 getRightAlignedTextX();
s32 loadColorRow();
s32 applyValueByMode();
extern s16 gSettingsRowCursor;
extern s16 gSettingsTab;
extern u8 D_800E3CF0[][10];
extern u8 D_800E3D04;
extern u16 D_800E3D08[];

/* Draws one row of a settings menu: its label and value at x, with the highlight style chosen from whether the row is enabled and selected; advances pos to the next row. When the measure flag is set, it records the value's width instead. */ void drawSettingRow(s32 x, s16 *pos, s32 index, s32 label, s32 value) {
    s32 style;

    if (D_800E3D04 != 0) {
        D_800E3D08[index] = measureTextWidth(value);
        return;
    }
    if (D_800E3CF0[gSettingsTab][index] != 0) {
        style = (-(gSettingsRowCursor == index) & 0x13) | 1;
    } else {
        style = 0x11;
    }
    loadColorRow(style);
    applyValueByMode(getRightAlignedTextX(label, (s16) (x - 4)), pos[1], label);
    if (style == 0x13) {
        loadColorRow(7);
    }
    applyValueByMode((s16) (x + 0xC), pos[1], value);
    *(s32 *)pos += 0xA;
}

