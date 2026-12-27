#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gSchedulerState[];
extern u8 D_80082E40;
extern s32 D_80082E3C;
extern signed char D_80020ACA;
extern u8 gSplitTimingOff;
typedef struct {
    u8 racer;
    u8 controller;
    u16 held;
    u16 unk4;
    u16 pressed;
    u8 pad8[0x28];
} PlayerInput;
extern PlayerInput gLeadRows[];
extern u8 D_800E3DB8[];
extern u8 D_800E3DC8[][16];
extern u16 gPadPressedEdges[];
extern u16 D_800E3DBC[];
extern u16 D_80134834[];
extern u16 gPadButtons[];
extern u8 gRacerStates[];
extern u16 D_800F5F32;
extern u16 D_800F8252;
extern u16 D_800F8C10;
extern u16 D_8013435E;
extern u16 D_80141070;
extern u16 D_80141BC0;
extern s16 playerCount;
void stepLevelFromInput();
void updateFadeWeight();

/* Latches each controller's held and newly pressed buttons, updates the per-button press counters, and feeds the input to each racer's state for this frame. */ void updateRacerInputState(void) {
    u16 padIdx;
    u16 buttonBit;
    PlayerInput *player;

    if (D_80082E40 != 0) {
        D_80082E40 = 0;
        D_80082E3C = *(s32 *)(gSchedulerState + 0x27C);
    }
    D_800F8252 = 0;
    D_800F8C10 = 0;
    D_800F5F32 = 0;
    D_80141BC0 = 0;
    D_8013435E = 0;
    D_80141070 = 0;
    for (padIdx = 0; padIdx < 4; padIdx++) {
        if (gPadButtons[padIdx] != 0) {
            D_80082E3C = *(s32 *)(gSchedulerState + 0x27C);
        }
        D_80134834[padIdx] = gPadPressedEdges[padIdx];
        gPadPressedEdges[padIdx] = 0;
        D_800E3DBC[padIdx] = 0;
        D_800F5F32 |= D_80134834[padIdx];
        D_800F8252 |= gPadButtons[padIdx];
        for (buttonBit = 0; buttonBit < 16; buttonBit++) {
            if (buttonBit == 0x1000) {
                continue;
            }
            if ((gPadButtons[padIdx] >> buttonBit) & 1) {
                D_800E3DC8[padIdx][buttonBit]++;
            } else {
                D_800E3DC8[padIdx][buttonBit] = 0;
            }
            if (D_800E3DC8[padIdx][buttonBit] == 1 || D_800E3DC8[padIdx][buttonBit] == 6) {
                D_800E3DC8[padIdx][buttonBit] = 1;
                D_800E3DBC[padIdx] |= 1 << buttonBit;
            }
        }
        D_800F8C10 |= D_800E3DBC[padIdx];
        if (D_800E3DB8[padIdx] != 0) {
            D_80141070 |= D_80134834[padIdx];
            D_8013435E |= gPadButtons[padIdx];
            D_80141BC0 |= D_800E3DBC[padIdx];
        }
    }
    player = gLeadRows;
    for (padIdx = 0; padIdx < playerCount; padIdx++, player++) {
        u8 *racer = gRacerStates + player->racer * 0x8B4;
        player->held = (player->controller != 5) ? D_80134834[player->controller] : 0;
        player->pressed = (player->controller != 5) ? D_800E3DBC[player->controller] : 0;
        if (D_80020ACA == 0 && gSplitTimingOff == 0) {
            updateFadeWeight(racer, player);
            stepLevelFromInput(racer, player);
        }
    }
}

