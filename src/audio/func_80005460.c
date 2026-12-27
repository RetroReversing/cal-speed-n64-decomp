#include "common.h"

/* identical to func_8005B080 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004960 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016970 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092C90 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E620 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802768A8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F610 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchInst in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK _bnkfPatchSound(s32, s32, M2C_UNK);           /* extern */

/* Relocates an instrument's sound pointers by base once, patching each sound with the wave base. */ void _bnkfPatchInst(void *inst, s32 base, M2C_UNK waveBase) {
int __repair_literal;

    s32 relocated;
    s32 i;
    void *soundSlot;

    if (M2C_FIELD(inst, u8 *, 3) == 0) {
        i = 0;
        M2C_FIELD(inst, u8 *, 3) = 1U;
__repair_literal = 0;

        if (M2C_FIELD(inst, s16 *, 0xE) > __repair_literal) {
            soundSlot = inst;
            __repair_rows: {
                relocated = M2C_FIELD(soundSlot, s32 *, 0x10) + base;
                M2C_FIELD(soundSlot, s32 *, 0x10) = relocated;
                _bnkfPatchSound(relocated, base, waveBase);
                i += 1;
                soundSlot += 4;
            }
if (i < M2C_FIELD(inst, s16 *, 0xE)) goto __repair_rows;
        }
    }
}
