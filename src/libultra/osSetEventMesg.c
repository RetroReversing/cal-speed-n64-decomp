#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to osSetEventMesg in O.D.T (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NFL QBC '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081D20 in NIGHTMARE CREATURES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001AC0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800042C0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023AB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F0D0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B30 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AE70 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068E50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099C60 in GAUNTLET LEGENDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in OFFROAD (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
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

s32 __osDisableInt();
s32 __osRestoreInt();
extern char gEventMesgTable[];

/* Sets the message queue and message for an event, with interrupts disabled while the table entry is written. */ void osSetEventMesg(s32 event, s32 mq, s32 msg) {
    s32 prevIntState;
    void *entry;

    prevIntState = __osDisableInt();
    entry = (event * 8) + gEventMesgTable;
    M2C_FIELD(entry, s32 *, 0) = mq;
    M2C_FIELD(entry, s32 *, 4) = msg;
    __osRestoreInt(prevIntState);
}

