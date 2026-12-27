#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void queueMessage40(void);
void probeControllerPaks(void);
u8 setActiveEntryIndex(u8);
s16 getCenteredTextX(s32, s32);
s32 updateVolumeBar(s32);
void sendSceneIndexMessage(s32);
void clearRacerReady(void);
void setRacerReady(void);
void resetSlotState(void);
void setVoiceSoundBase(s32, s16);
void loadColorRow(s32);
void applyValueByMode(s16, s16, void *);
s32 pauseConfirmUpdate(s32);
s32 updatePresetSelectScreen(s32);
s32 updateAudioOptionsScreen(s32);
void updatePlayerPresets(s32);
void resetAllSceneState(void);
f32 getTimeSinceMark(void);
void freeActor(s32);
s32 spawnActorBatch(s32, s32, void *, s32);

typedef struct {
    s32 a;
    s32 b;
} WordPair;

typedef struct {
    u8 flags;
    u8 pad[5];
} PadState6;

typedef struct {
    u8 pad[0xE];
    u16 x;
    u16 y;
} BarActor;

typedef struct {
    u16 m0;
    char pad2[0x2E];
} IndexedRow;

extern PadState6 D_8001E5EC[];
extern s8 D_80020ACA;
extern s32 gPauseMenuInitDone;
extern s32 gPauseActivePlayer;
extern s8 D_800949B8;
extern char D_800D2AD0[];
extern char D_800D2B38[];
extern char D_800D2B40[];
extern char D_800D2B4C[];
extern char D_800D2B54[];
extern char D_800D2B60[];
extern char D_800D2B68[];
extern s32 gPauseScanPlayer;
extern s32 gPauseMenuCursor;
extern s32 gPauseMenuExitRequested;
extern s32 gPauseMenuActorId;
extern s32 gPauseConfirmPending;
extern s32 p2Choice;
extern WordPair D_80134354;
extern u8 D_801410DC;
extern u8 p2ModeFlag;
extern s16 playerCount;
extern WordPair D_801427C0;
extern u8 D_80150B32;
extern volatile s8 contSlot[4];
extern BarActor *volumeBarActor;
extern s32 gPlayMode;
extern IndexedRow buttonsPressed[];

#define MENU_STATE D_80020ACA
#define PAD_STATE D_8001E5EC

/* Runs the pause menu while the game is in pause mode (3 or 10). The first player to press
 * start owns the menu; it moves the cursor, opens the audio and preset screens, and on
 * exit or continue it restores the saved choices and clears the menu state. */
void updatePauseMenu(void) {
    s32 done;
    s32 result;
    u16 buttons;
    s8 menuState;

    if ((gPlayMode != 3) && (gPlayMode != 10)) {
        return;
    }
    for (gPauseScanPlayer = 0; gPauseScanPlayer < playerCount; gPauseScanPlayer++) {
        if ((gPauseActivePlayer == -1)
            && ((buttonsPressed[gPauseScanPlayer].m0 & 0x1000)
                || ((contSlot[gPauseScanPlayer] != gPauseActivePlayer) && (PAD_STATE[gPauseScanPlayer].flags & 8)))) {
            ((s32 *) &D_80134354)[0] = ((s32 *) &D_801427C0)[0];
            ((s32 *) &D_80134354)[1] = ((s32 *) &D_801427C0)[1];
            resetSlotState();
            queueMessage40();
            clearRacerReady();
            probeControllerPaks();
            MENU_STATE = 1;
            gPauseActivePlayer = gPauseScanPlayer;
        }
    }
    if (gPauseActivePlayer == -1) {
        return;
    }
    if (gPauseMenuInitDone == 0) {
        gPauseMenuExitRequested = 0;
        gPauseMenuCursor = 0;
        gPauseMenuActorId = spawnActorBatch(0, 0, D_800D2AD0, 1);
        gPauseConfirmPending = 0;
        gPauseMenuInitDone = 1;
    }
    done = updateVolumeBar(gPauseMenuExitRequested == 0);
    if (gPauseConfirmPending != 0) {
        result = pauseConfirmUpdate(gPauseActivePlayer);
        switch (result) {
        case 0:
            return;
        case -1:
            gPauseConfirmPending = 0;
            return;
        case 1:
            gPauseConfirmPending = 0;
            gPauseMenuExitRequested = result;
            return;
        }
    }
    switch (MENU_STATE) {
    case 1:
        setActiveEntryIndex(2);
        loadColorRow(1);
        applyValueByMode(getCenteredTextX((s32) D_800D2B38, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x34, D_800D2B38);
        if (gPauseMenuCursor == 0) {
            loadColorRow(0x13);
        } else {
            loadColorRow(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B40, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x4B, D_800D2B40);
        if (gPauseMenuCursor == 1) {
            loadColorRow(0x13);
        } else {
            loadColorRow(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B4C, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x5A, D_800D2B4C);
        if (gPauseMenuCursor == 2) {
            loadColorRow(0x13);
        } else {
            loadColorRow(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B54, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x69, D_800D2B54);
        if (gPauseMenuCursor == 3) {
            loadColorRow(0x13);
        } else {
            loadColorRow(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B60, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x78, D_800D2B60);
        if (gPauseMenuCursor == 4) {
            loadColorRow(0x13);
        } else {
            loadColorRow(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B68, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x87, D_800D2B68);
        break;
    case 2:
        if (updateAudioOptionsScreen(1) == 0) {
            updateAudioOptionsScreen(0);
            MENU_STATE = 1;
        }
        return;
    case 3:
        if (updatePresetSelectScreen(1) == 0) {
            updatePresetSelectScreen(0);
            updatePlayerPresets(0);
            MENU_STATE = 1;
        }
        return;
    }
    if (done != 0) {
        return;
    }
    if (playerCount >= 2) {
        if (gPauseActivePlayer == 0) {
            if ((p2ModeFlag == 0) && (D_801410DC != 0)) {
                gPauseActivePlayer = 1;
            }
        } else {
            if ((D_801410DC == 0) && (p2ModeFlag != 0)) {
                gPauseActivePlayer = 1;
            }
        }
    }
    if (gPauseMenuExitRequested != 0) {
        switch (gPauseMenuCursor) {
        case 3:
            D_800949B8 = 1;
        case 4:
            resetAllSceneState();
            break;
        case 0:
            if (gPlayMode != 10) {
                sendSceneIndexMessage(D_80150B32);
            }
            setVoiceSoundBase(D_80134354.a - 1, 0);
            if (D_80134354.b != 0) {
                setVoiceSoundBase(D_80134354.b - 10, 1);
            }
            freeActor(gPauseMenuActorId);
            setRacerReady();
            break;
        }
        MENU_STATE = 0;
        gPauseActivePlayer = -1;
        gPauseMenuInitDone = 0;
        return;
    }
    buttons = buttonsPressed[gPauseActivePlayer].m0;
    if (buttons & 0x8000) {
        switch (gPauseMenuCursor) {
        case 1:
            MENU_STATE = 2;
            return;
        case 2:
            p2Choice = gPauseActivePlayer;
            MENU_STATE = 3;
            return;
        case 3:
            if (getTimeSinceMark() > 20.0f) {
                gPauseConfirmPending = 1;
                return;
            }
            break;
        case 4:
            gPauseConfirmPending = 1;
            return;
        }
        gPauseMenuExitRequested = 1;
        return;
    }
    if (buttons & 0x4000) {
        menuState = MENU_STATE;
        if (menuState == 1) {
            playMenuSound(0x56);
            gPauseMenuCursor = 0;
            gPauseMenuExitRequested = menuState;
        }
    }
    if (buttonsPressed[gPauseActivePlayer].m0 & 0x800) {
        playMenuSound(0x52);
        if (--gPauseMenuCursor < 0) {
            gPauseMenuCursor = 4;
        }
    }
    if (buttonsPressed[gPauseActivePlayer].m0 & 0x400) {
        playMenuSound(0x54);
        if (++gPauseMenuCursor == 5) {
            gPauseMenuCursor = 0;
        }
    }
    if (buttonsPressed[gPauseActivePlayer].m0 & 0x8000) {
        playMenuSound(0x58);
        gPauseMenuExitRequested = 1;
    }
}
