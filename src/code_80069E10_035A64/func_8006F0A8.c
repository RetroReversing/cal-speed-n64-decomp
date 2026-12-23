#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void func_80074900(s32);
void func_80075444(s32);
void func_800898DC(s32);
void menuSetActive(s32);
void menuUpdatePlayerSelect(s32);
void setCopyrightVisible(s32);
void updateCarSelectCarousel(s32);
void updateCopyrightText(s32);
void updateMainMenu(s32);
void updateMenuPageList(s32);
void updateMenuPageState(s32);
void updateModeSelectMenu(s32);
void updateOptionMenu(s32);
void updateP2SelectMenu(s32);
void updatePressStartScreen(s32);
void updateRaceIntro(u8, u8, s16);
void func_80075EE8(s32);
void func_80088ABC(s32);
void noopOverlayHook(s32);
extern s16 D_800E2BB8;

void func_8006F0A8(s16 arg0, u8 arg1) {
    switch (arg0) {
    case 0:
        menuUpdatePlayerSelect(arg1);
        break;
    case 1:
        updateModeSelectMenu(arg1);
        break;
    case 2:
        updateMainMenu(arg1);
        break;
    case 3:
        updateCarSelectCarousel(arg1);
        break;
    case 4:
        updateOptionMenu(arg1);
        break;
    case 5:
        updateP2SelectMenu(arg1);
        break;
    case 6:
        func_80074900(arg1);
        break;
    case 7:
        noopOverlayHook(arg1);
        break;
    case 9:
        func_80075444(arg1);
        break;
    case 10:
        updateMenuPageList(arg1);
        break;
    case 11:
        func_80075EE8(arg1);
        break;
    case 12:
        func_800898DC(arg1);
        break;
    case 13:
        func_80088ABC(arg1);
        break;
    case 14:
        menuSetActive(arg1);
        break;
    case 15:
        updateCopyrightText(arg1);
        break;
    case 16:
        updateMenuPageState(arg1);
        break;
    case 17:
        updatePressStartScreen(arg1);
        break;
    case 18:
        setCopyrightVisible(arg1);
        break;
    case 19:
        updateRaceIntro(arg1, 1, -1);
        break;
    }
    if (arg1 != 0) {
        D_800E2BB8 = arg0;
    }
}

