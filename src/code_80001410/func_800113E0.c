#include "common.h"

/* identical to func_80063A30 in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093840 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079640 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80147C38 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A6C0 in WCW BACKSTAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E700 in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B880 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068DC0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083B90 in Wipeout 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA7D0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067440 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087740 in extremeg (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800EF820 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078790 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D470 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096ED0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021950 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800292F0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032A80 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FD600 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FB20 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F1B90 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to releaseSceneActor in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DB60 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80058060 in PAPERBOY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084EF8 in Extreme G 2 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Initialises an audio filter object: stores its two callbacks and parameter, and clears its state fields. */ void alFilterNew(void *filter, s32 pullFn, s32 paramPtr, s32 param) {
    M2C_FIELD(filter, s32 *, 0) = 0;
    M2C_FIELD(filter, s32 *, 4) = pullFn;
    M2C_FIELD(filter, s32 *, 8) = paramPtr;
    M2C_FIELD(filter, s16 *, 0xC) = 0;
    M2C_FIELD(filter, s16 *, 0xE) = 0;
    M2C_FIELD(filter, s32 *, 0x10) = param;
}
