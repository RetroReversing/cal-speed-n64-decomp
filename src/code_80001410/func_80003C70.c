#include "common.h"

/* identical to func_8001B680 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088660 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018F60 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035910 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063A40 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800309F0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A3E0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099C80 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097270 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A43C0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A420 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9790 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049020 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BF50 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021710 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B1B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to memmove in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F810 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012390 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800495F0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(void *);
void guMtxF2L(void *, void *);

/* Builds an orthographic projection (left/right, bottom/top, near/far) into the
   Mtx m, scaled by scale. */
/* Builds an orthographic projection matrix (float form) and converts it to the fixed-point Mtx m, scaled by scale. */ void guOrtho(void *m, float left, float right, float bottom, float top, float near, float far, float scale) {
    float mtxF[4][4];
    float *element = &mtxF[0][0];
    int row, col;
    guMtxIdentF(element);
    mtxF[0][0] = 2/(right-left);
    mtxF[1][1] = 2/(top-bottom);
    mtxF[2][2] = -2/(far-near);
    mtxF[3][0] = -(right+left)/(right-left);
    mtxF[3][1] = -(top+bottom)/(top-bottom);
    mtxF[3][2] = -(far+near)/(far-near);
    mtxF[3][3] = 1;
    for (row=0; row<4; row++, element+=4) {
        col = 0;
        while (col < 4) {
            element[col] *= scale;
            col++;
        }
    }
    guMtxF2L(mtxF, m);
}
