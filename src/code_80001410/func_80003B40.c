#include "common.h"

/* identical to func_8001B550 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088530 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018E30 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800357E0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063910 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800308C0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in MarioTennis (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005A2B0 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099B50 in NBA Courtside 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in MS. PAC-MAN MM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3370 in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097140 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4290 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A2F0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9660 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005AB10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BE20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800215E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B080 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068AF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F6E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012260 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800494C0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrthoF in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern void guMtxIdentF(float mf[4][4]);

/* Builds an orthographic projection matrix in float form for the box [l,r]x[b,t]x[n,f], then scales every entry by scale. */
/* Builds an orthographic projection matrix in float form for the box [l,r]x[b,t]x[n,f], then scales every entry by scale. */ void guOrthoF(float mf[4][4], float l, float r, float b, float t, float n, float f, float scale)
{
	int	row, col;

	guMtxIdentF(mf);

	mf[0][0] = 2/(r-l);
	mf[1][1] = 2/(t-b);
	mf[2][2] = -2/(f-n);
	mf[3][0] = -(r+l)/(r-l);
	mf[3][1] = -(t+b)/(t-b);
	mf[3][2] = -(f+n)/(f-n);
	mf[3][3] = 1;

	for (row=0; row<4; row++)
	    for (col=0; col<4; col++)
		mf[row][col] *= scale;
}
