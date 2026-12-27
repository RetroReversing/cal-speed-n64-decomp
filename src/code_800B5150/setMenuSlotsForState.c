#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 D_800B71A8;
extern u8 D_800DBDCC[], D_800DBDD8[], D_800DBDE4[], D_800DBDEC[], D_800DBDF4[], D_800DBDFC[], D_800DBE04[], D_800DBE0C[], D_800DBE14[], D_800DBE20[], D_800DBE28[], D_800DBE34[], D_800DBE40[], D_800DBE48[], D_800DBE54[], D_800DBE5C[], D_800DBE64[], D_800DBE6C[], D_800DBE74[], D_800DBE7C[], D_800DBE80[];
extern s32 D_801411A8;
extern s32 D_8014121C;
extern s32 D_80141290;
extern s32 D_80141304;
extern s32 D_80141378;
void setMenuSlotEntry(s32 slot, s32 kind, s32 value);
void drawPlateText(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
void drawStackedRows(void);

/* Sets up the five menu plate slots (label text and highlight) for the given menu page; the page-state codes are the game's own. */ void setMenuSlotsForState(s32 menuPage) {
    if (D_800B71A8 == 0) {
        drawStackedRows();
        D_800B71A8 = 1;
    }
    switch (menuPage) {
    case 0:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBDCC, 8, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBDCC, 8, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBDD8, 8, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBDD8, 8, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        switch (D_80141290) {
        case 1:
            drawPlateText(2, D_800DBDE4, 7, 1);
            setMenuSlotEntry(2, 3, 12);
            break;
        case 2:
            drawPlateText(2, D_800DBDE4, 7, 0);
            setMenuSlotEntry(2, 5, 12);
            break;
        }
        switch (D_80141304) {
        case 1:
            drawPlateText(3, D_800DBDEC, 7, 1);
            setMenuSlotEntry(3, 3, 18);
            break;
        case 2:
            drawPlateText(3, D_800DBDEC, 7, 0);
            setMenuSlotEntry(3, 5, 18);
            break;
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 2:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBDF4, 4, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBDF4, 4, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBDFC, 4, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBDFC, 4, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        switch (D_80141290) {
        case 1:
            drawPlateText(2, D_800DBE04, 6, 1);
            setMenuSlotEntry(2, 3, 12);
            break;
        case 2:
            drawPlateText(2, D_800DBE04, 6, 0);
            setMenuSlotEntry(2, 5, 12);
            break;
        }
        switch (D_80141304) {
        case 1:
            drawPlateText(3, D_800DBE0C, 6, 1);
            setMenuSlotEntry(3, 3, 18);
            break;
        case 2:
            drawPlateText(3, D_800DBE0C, 6, 0);
            setMenuSlotEntry(3, 5, 18);
            break;
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 4:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBE14, 8, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBE14, 8, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBE20, 5, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBE20, 5, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 12);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 18);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 998:
        if (D_801411A8 == 2) {
            setMenuSlotEntry(0, 4, 0);
        }
        if (D_8014121C == 2) {
            setMenuSlotEntry(1, 4, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 12);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 18);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 999:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBE28, 8, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBE28, 8, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBE34, 8, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBE34, 8, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 12);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 18);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 1:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBE40, 6, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBE40, 6, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBE48, 8, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBE48, 8, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        switch (D_80141290) {
        case 1:
            drawPlateText(2, D_800DBE54, 6, 1);
            setMenuSlotEntry(2, 3, 12);
            break;
        case 2:
            drawPlateText(2, D_800DBE54, 6, 0);
            setMenuSlotEntry(2, 5, 12);
            break;
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 18);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 24);
        }
        break;
    case 12:
        switch (D_801411A8) {
        case 1:
            drawPlateText(0, D_800DBE5C, 5, 1);
            setMenuSlotEntry(0, 3, 0);
            break;
        case 2:
            drawPlateText(0, D_800DBE5C, 5, 0);
            setMenuSlotEntry(0, 5, 0);
            break;
        }
        switch (D_8014121C) {
        case 1:
            drawPlateText(1, D_800DBE64, 5, 1);
            setMenuSlotEntry(1, 3, 6);
            break;
        case 2:
            drawPlateText(1, D_800DBE64, 5, 0);
            setMenuSlotEntry(1, 5, 6);
            break;
        }
        switch (D_80141290) {
        case 1:
            drawPlateText(2, D_800DBE6C, 5, 1);
            setMenuSlotEntry(2, 3, 12);
            break;
        case 2:
            drawPlateText(2, D_800DBE6C, 5, 0);
            setMenuSlotEntry(2, 5, 12);
            break;
        }
        switch (D_80141304) {
        case 1:
            drawPlateText(3, D_800DBE74, 5, 1);
            setMenuSlotEntry(3, 3, 18);
            break;
        case 2:
            drawPlateText(3, D_800DBE74, 5, 0);
            setMenuSlotEntry(3, 5, 18);
            break;
        }
        switch (D_80141378) {
        case 1:
            drawPlateText(4, D_800DBE7C, 3, 1);
            setMenuSlotEntry(4, 3, 24);
            break;
        case 2:
            drawPlateText(4, D_800DBE7C, 3, 0);
            setMenuSlotEntry(4, 5, 24);
            break;
        }
        break;
    case 13:
        if (D_801411A8 == 2) {
            setMenuSlotEntry(0, 4, 0);
        }
        if (D_8014121C == 2) {
            setMenuSlotEntry(1, 4, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 12);
        }
        switch (D_80141304) {
        case 1:
            drawPlateText(3, D_800DBDF4, 4, 1);
            setMenuSlotEntry(3, 3, 18);
            break;
        case 2:
            drawPlateText(3, D_800DBDF4, 4, 0);
            setMenuSlotEntry(3, 5, 18);
            break;
        }
        switch (D_80141378) {
        case 1:
            drawPlateText(4, D_800DBE80, 5, 1);
            setMenuSlotEntry(4, 3, 24);
            break;
        case 2:
            drawPlateText(4, D_800DBE80, 5, 0);
            setMenuSlotEntry(4, 5, 24);
            break;
        }
        break;
    }
}

