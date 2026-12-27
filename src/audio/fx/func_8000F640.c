#include "common.h"

/* adapted from similar verified C in alMainBusNew in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 alFilterNew();
extern s32 func_80010250;
extern s32 ptrListOp;

/* Initializes an aux bus through the shared bus setup routine, then stores its id and input and clears its link field. */ void alAuxBusNew(void *bus, s32 input, s32 id) {
    alFilterNew(bus, &func_80010250, &ptrListOp, 6);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = id;
    M2C_FIELD(bus, s32 *, 0x1C) = input;
}
