#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gMenuPage;
extern s32 D_800B3568[];
extern s32 D_800B3574[];
extern s32 D_800B3580[];
extern s32 D_800B358C[];
extern s32 D_800B3598[];
extern s32 D_800B35A4[];
extern s32 D_800B35B0[];
extern s32 D_800B35BC[];
extern u8 gSaveSlotMenu[];
extern u8 D_800E21F1[];
extern u8 D_800E21F2[];
extern u8 D_800E21F3[];
extern u8 D_800E21F4[];
extern u8 menuItemActive[];
extern s32 nextMenuState;
void sprintfFormat(s32 arg0, s32 arg1, ...);
u8 *copyString(u8 *arg0, u8 *arg1, s32);
typedef struct { u8 b[21]; } Rec21;
typedef struct { u8 b[11]; } Rec11;
extern Rec21 D_800D293C;
extern Rec21 D_800D2954;
extern Rec11 D_800D295C;
extern u8 fmtSlotName[];
/* Writes the text for menu item itemIndex into dest: fixed strings for the controller pak and rumble pak rows, otherwise a formatted line chosen from the per-language tables. */
void menuFormatItemText(s32 itemIndex, u8 *dest, s32 textArg, s32 fmtArg) {
    s32 text;
    s32 formatArg;
    if (menuItemActive[itemIndex] != 0) {
        text = D_800B35BC[gMenuPage];
        formatArg = fmtArg;
        goto L17;
    }
    formatArg = itemIndex * 6;
    if (gSaveSlotMenu[formatArg] != 0) {
        if (nextMenuState == 0xE) {
            *(Rec21 *)dest = D_800D293C;
            return;
        }
        if (D_800E21F2[formatArg] == 0) {
            text = D_800B3568[gMenuPage];
            goto L17;
        }
        formatArg = *(s16 *)&D_800E21F4[formatArg];
        if (formatArg == 0) {
            text = D_800B3574[gMenuPage];
            goto L17;
        }
        if (formatArg == 1) {
            copyString(dest, (u8 *)D_800B3580[gMenuPage], textArg);
            return;
        }
        sprintfFormat((s32)dest, (s32)&D_800D2954, D_800B358C[gMenuPage], formatArg, D_800B3598[gMenuPage]);
        return;
    }
    if (D_800E21F1[formatArg] != 0) {
        *(Rec11 *)dest = D_800D295C;
        return;
    }
    if (D_800E21F3[formatArg] != 0) {
        text = D_800B35A4[gMenuPage];
    } else {
        text = D_800B35B0[gMenuPage];
    }
L17:
    sprintfFormat((s32)dest, (s32)fmtSlotName, text, formatArg);
}
