#include "common.h"

/* identical to func_80010D10 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010C70 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E4D0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF170 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A828 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003ABB0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800135A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A27A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C40 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s16 func_80005AC8();
s32 func_80005AF8();
extern f64 D_8001BCF0;

/* Initializes a sequence from Standard MIDI File data: stores the buffer, and if it starts with an MThd header, reads the division and the first MTrk track. */ void alSeqNew(void *seq, s32 data, s32 length) {
    s16 division;

    M2C_FIELD(seq, s32 *, 0) = data;
    M2C_FIELD(seq, s32 *, 0x10) = length;
    M2C_FIELD(seq, s16 *, 0x1A) = 0;
    M2C_FIELD(seq, s32 *, 0xC) = 0;
    M2C_FIELD(seq, s32 *, 8) = data;
    if (func_80005AF8() == 0x4D546864) {
        func_80005AF8(seq);
        if (((func_80005AC8(seq) << 0x10) == 0) && (func_80005AC8(seq) == 1)) {
            division = func_80005AC8(seq);
            M2C_FIELD(seq, s16 *, 0x18) = division;
            if (!(division & 0x8000)) {
                M2C_FIELD(seq, f32 *, 0x14) = (f32) (D_8001BCF0 / (f64) (f32) division);
                if (func_80005AF8(seq) == 0x4D54726B) {
                    func_80005AF8(seq);
                    M2C_FIELD(seq, s32 *, 4) = (s32) M2C_FIELD(seq, s32 *, 8);
                }
            }
        }
    }
}
