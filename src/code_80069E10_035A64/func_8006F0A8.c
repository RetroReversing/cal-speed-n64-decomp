#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updatePresetSelectScreen(s32);
void updateAudioOptionsScreen(s32);
void updateCareerMenu(s32);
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
void updateSettingsMenu(s32);
void updateCareerProgression(s32);
void noopOverlayHook(s32);
extern s16 gActiveMenuScreen;

/* Runs the update for one menu screen (by index) with the active flag, and records it as the active screen when it is switched on. */ void func_8006F0A8(s16 screen, u8 active) {
    switch (screen) {
    case 0:
        menuUpdatePlayerSelect(active);
        break;
    case 1:
        updateModeSelectMenu(active);
        break;
    case 2:
        updateMainMenu(active);
        break;
    case 3:
        updateCarSelectCarousel(active);
        break;
    case 4:
        updateOptionMenu(active);
        break;
    case 5:
        updateP2SelectMenu(active);
        break;
    case 6:
        updatePresetSelectScreen(active);
        break;
    case 7:
        noopOverlayHook(active);
        break;
    case 9:
        updateAudioOptionsScreen(active);
        break;
    case 10:
        updateMenuPageList(active);
        break;
    case 11:
        updateSettingsMenu(active);
        break;
    case 12:
        updateCareerMenu(active);
        break;
    case 13:
        updateCareerProgression(active);
        break;
    case 14:
        menuSetActive(active);
        break;
    case 15:
        updateCopyrightText(active);
        break;
    case 16:
        updateMenuPageState(active);
        break;
    case 17:
        updatePressStartScreen(active);
        break;
    case 18:
        setCopyrightVisible(active);
        break;
    case 19:
        updateRaceIntro(active, 1, -1);
        break;
    }
    if (active != 0) {
        gActiveMenuScreen = screen;
    }
}

