#include "common.h"

/* identical to func_800065CC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E16C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACEBC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A4C4 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003891C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001323C in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A058C in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800438DC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __initFromBank in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __resetPerfChanState(void *, s32);                 /* extern */
M2C_UNK __setInstChanState(void *, s32, s32);            /* extern */

/* Sets up the per-channel state for a sound bank: finds the first non-zero id in the bank's table, applies it to each channel of the player, then applies the bank's trailing id to the next channel. */ void __initFromBank(void *player, void *bank) {
int __repair_literal;

    s32 firstInstId;
    s32 chanIdx;
    void *entry;

    entry = bank;
    do {
        firstInstId = M2C_FIELD(entry, s32 *, 0xC);
        entry += 4;
    } while (firstInstId == 0);
    chanIdx = 0;
__repair_literal = 0;

    if ((s32) M2C_FIELD(player, u8 *, 0x34) > __repair_literal) {
        do {
            __resetPerfChanState(player, chanIdx);
            __setInstChanState(player, firstInstId, chanIdx);
            chanIdx += 1;
        } while (chanIdx < (s32) M2C_FIELD(player, u8 *, 0x34));
    }
    if (M2C_FIELD(bank, s32 *, 8) != 0) {
        __resetPerfChanState(player, chanIdx);
        __setInstChanState(player, M2C_FIELD(bank, s32 *, 8), 9);
    }
}
