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
void func_8006B180(s32);
void applyValueByMode(s16, s16, void *);
s32 pauseConfirmUpdate(s32);
s32 func_80074900(s32);
s32 func_80075444(s32);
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
extern s32 D_8006ED50;
extern s32 D_8006ED54;
extern s8 D_800949B8;
extern char D_800D2AD0[];
extern char D_800D2B38[];
extern char D_800D2B40[];
extern char D_800D2B4C[];
extern char D_800D2B54[];
extern char D_800D2B60[];
extern char D_800D2B68[];
extern s32 D_800E2B80;
extern s32 D_800E2B84;
extern s32 D_800E2B88;
extern s32 D_800E2B8C;
extern s32 D_800E2B90;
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

void func_8006E2F4(void) {
    s32 done;
    s32 result;
    u16 buttons;
    s8 state;

    if ((gPlayMode != 3) && (gPlayMode != 10)) {
        return;
    }
    for (D_800E2B80 = 0; D_800E2B80 < playerCount; D_800E2B80++) {
        if ((D_8006ED50 == -1)
            && ((buttonsPressed[D_800E2B80].m0 & 0x1000)
                || ((contSlot[D_800E2B80] != D_8006ED50) && (PAD_STATE[D_800E2B80].flags & 8)))) {
            ((s32 *) &D_80134354)[0] = ((s32 *) &D_801427C0)[0];
            ((s32 *) &D_80134354)[1] = ((s32 *) &D_801427C0)[1];
            resetSlotState();
            queueMessage40();
            clearRacerReady();
            probeControllerPaks();
            MENU_STATE = 1;
            D_8006ED50 = D_800E2B80;
        }
    }
    if (D_8006ED50 == -1) {
        return;
    }
    if (D_8006ED54 == 0) {
        D_800E2B88 = 0;
        D_800E2B84 = 0;
        D_800E2B8C = spawnActorBatch(0, 0, D_800D2AD0, 1);
        D_800E2B90 = 0;
        D_8006ED54 = 1;
    }
    done = updateVolumeBar(D_800E2B88 == 0);
    if (D_800E2B90 != 0) {
        result = pauseConfirmUpdate(D_8006ED50);
        switch (result) {
        case 0:
            return;
        case -1:
            D_800E2B90 = 0;
            return;
        case 1:
            D_800E2B90 = 0;
            D_800E2B88 = result;
            return;
        }
    }
    switch (MENU_STATE) {
    case 1:
        setActiveEntryIndex(2);
        func_8006B180(1);
        applyValueByMode(getCenteredTextX((s32) D_800D2B38, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x34, D_800D2B38);
        if (D_800E2B84 == 0) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B40, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x4B, D_800D2B40);
        if (D_800E2B84 == 1) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B4C, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x5A, D_800D2B4C);
        if (D_800E2B84 == 2) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B54, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x69, D_800D2B54);
        if (D_800E2B84 == 3) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B60, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x78, D_800D2B60);
        if (D_800E2B84 == 4) {
            func_8006B180(0x13);
        } else {
            func_8006B180(1);
        }
        applyValueByMode(getCenteredTextX((s32) D_800D2B68, (s16) (volumeBarActor->x + 0x43)), volumeBarActor->y + 0x87, D_800D2B68);
        break;
    case 2:
        if (func_80075444(1) == 0) {
            func_80075444(0);
            MENU_STATE = 1;
        }
        return;
    case 3:
        if (func_80074900(1) == 0) {
            func_80074900(0);
            updatePlayerPresets(0);
            MENU_STATE = 1;
        }
        return;
    }
    if (done != 0) {
        return;
    }
    if (playerCount >= 2) {
        if (D_8006ED50 == 0) {
            if ((p2ModeFlag == 0) && (D_801410DC != 0)) {
                D_8006ED50 = 1;
            }
        } else {
            if ((D_801410DC == 0) && (p2ModeFlag != 0)) {
                D_8006ED50 = 1;
            }
        }
    }
    if (D_800E2B88 != 0) {
        switch (D_800E2B84) {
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
            freeActor(D_800E2B8C);
            setRacerReady();
            break;
        }
        MENU_STATE = 0;
        D_8006ED50 = -1;
        D_8006ED54 = 0;
        return;
    }
    buttons = buttonsPressed[D_8006ED50].m0;
    if (buttons & 0x8000) {
        switch (D_800E2B84) {
        case 1:
            MENU_STATE = 2;
            return;
        case 2:
            p2Choice = D_8006ED50;
            MENU_STATE = 3;
            return;
        case 3:
            if (getTimeSinceMark() > 20.0f) {
                D_800E2B90 = 1;
                return;
            }
            break;
        case 4:
            D_800E2B90 = 1;
            return;
        }
        D_800E2B88 = 1;
        return;
    }
    if (buttons & 0x4000) {
        state = MENU_STATE;
        if (state == 1) {
            playMenuSound(0x56);
            D_800E2B84 = 0;
            D_800E2B88 = state;
        }
    }
    if (buttonsPressed[D_8006ED50].m0 & 0x800) {
        playMenuSound(0x52);
        if (--D_800E2B84 < 0) {
            D_800E2B84 = 4;
        }
    }
    if (buttonsPressed[D_8006ED50].m0 & 0x400) {
        playMenuSound(0x54);
        if (++D_800E2B84 == 5) {
            D_800E2B84 = 0;
        }
    }
    if (buttonsPressed[D_8006ED50].m0 & 0x8000) {
        playMenuSound(0x58);
        D_800E2B88 = 1;
    }
}

