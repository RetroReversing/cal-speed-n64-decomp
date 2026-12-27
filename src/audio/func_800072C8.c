#include "common.h"

/* identical to func_80144BA4 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006398 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACC88 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B17B8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800062F8 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802982A8 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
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

/* Returns the sequence's field at 0x24 minus elapsed, or 1000 when that would be negative. */ s32 calcVoiceVolume(void *seq, s32 elapsed) {
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(seq, s32 *, 0x24) - elapsed;
    var_v0 = temp_v1;
    if (temp_v1 >= 0) {
        return var_v0;
    }
    return 0x3E8;
}
