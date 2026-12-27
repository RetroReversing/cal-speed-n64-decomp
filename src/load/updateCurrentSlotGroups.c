#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_8012F714 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004296C in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003460C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040E3C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005200 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004FA4 in Battle for Naboo (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80138540_code_8011D138 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045C98 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013ABDC in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041D34 in WWF: Attitude (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004F74 in Indiana Jones (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801B36EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateSlotGroups(s32);             /* extern */
s32 findSlotById();                    /* extern */

/* Looks up the current slot's id and updates its slot groups. */ void updateCurrentSlotGroups(void) {
    updateSlotGroups(findSlotById());
}

