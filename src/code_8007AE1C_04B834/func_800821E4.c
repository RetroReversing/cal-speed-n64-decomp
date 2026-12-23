#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errnum;
} ContPad;

typedef struct {
    u8 racer;
    u8 controller;
    u8 pad2[2];
    u16 held;
    u8 pad6[2];
    u8 stickX;
    u8 stickY;
    u8 rangeX;
    u8 rangeY;
    u8 padC[0x24];
} PlayerPad;

extern volatile ContPad contPadData[4];
extern volatile u8 contSlot[];
extern volatile u8 gPadStickX[][2];
extern volatile u8 gPadStickY[][2];
extern volatile u8 gPadStickRangeX[][2];
extern volatile u8 gPadStickRangeY[][2];
extern volatile u16 gPadButtons[];
extern u16 gPadPressedEdges[];
extern s16 playerCount;
extern signed char D_80020ACA;
extern u8 gRacerStates[];
extern PlayerPad gPlayerTintFades[];
void updateSteerAxes(void *axes, void *input);
void updateSteeringAngle(void *racer, void *ctrl);

/* Reads the four controller slots into gPadButtons and stick values, turns stick deflection into digital direction bits, then copies each player's pad data and steers their car. */ void func_800821E4(void) {
    u16 i;
    u16 buttons;
    s32 stickLimit;
    u16 changedButtons;
    PlayerPad *player;
    u8 *racer;

    for (i = 0; i < 4; i++) {
        if ((s8) contSlot[i] == -1) {
            buttons = 0;
            gPadStickX[i][0] = 0;
            gPadStickY[i][0] = 0;
            gPadStickRangeX[i][0] = 70;
            gPadStickRangeY[i][0] = 70;
        } else {
            buttons = contPadData[(s8) contSlot[i]].button;
            gPadStickX[i][0] = contPadData[(s8) contSlot[i]].stick_x;
            gPadStickY[i][0] = contPadData[(s8) contSlot[i]].stick_y;
            if ((s8) gPadStickX[i][0] > (s8) gPadStickRangeX[i][0] || (s8) gPadStickX[i][0] < -(s8) gPadStickRangeX[i][0]) {
                if ((s8) gPadStickRangeX[i][0] < 0x7F) {
                    gPadStickRangeX[i][0] = gPadStickRangeX[i][0] + 1;
                }
            }
            if ((s8) gPadStickY[i][0] > (s8) gPadStickRangeY[i][0] || (s8) gPadStickY[i][0] < -(s8) gPadStickRangeY[i][0]) {
                if ((s8) gPadStickRangeY[i][0] < 0x7F) {
                    gPadStickRangeY[i][0] = gPadStickRangeY[i][0] + 1;
                }
            }
            stickLimit = (s8) gPadStickRangeX[i][0] * 0.8f;
            if ((s8) gPadStickX[i][0] < -stickLimit) {
                buttons |= 0x200;
            }
            if ((s8) gPadStickX[i][0] > stickLimit) {
                buttons |= 0x100;
            }
            stickLimit = (s8) gPadStickRangeY[i][0] * 0.8f;
            if ((s8) gPadStickY[i][0] < -stickLimit) {
                buttons |= 0x400;
            }
            if ((s8) gPadStickY[i][0] > stickLimit) {
                buttons |= 0x800;
            }
        }
        changedButtons = buttons ^ gPadButtons[i];
        gPadPressedEdges[i] |= changedButtons & buttons;
        gPadButtons[i] = buttons;
    }
    player = gPlayerTintFades;
    for (i = 0; i < playerCount; i++, player++) {
        racer = gRacerStates + player->racer * 0x8B4;
        if (player->controller == 5) {
            player->held = 0;
            player->stickX = 0;
            player->stickY = 0;
            player->rangeX = 70;
            player->rangeY = 70;
        } else {
            player->held = gPadButtons[player->controller];
            player->stickX = gPadStickX[player->controller][0];
            player->stickY = gPadStickY[player->controller][0];
            player->rangeX = gPadStickRangeX[player->controller][0];
            player->rangeY = gPadStickRangeY[player->controller][0];
        }
        if (D_80020ACA == 0) {
            updateSteerAxes(racer, player);
            updateSteeringAngle(racer, player);
        }
    }
}

