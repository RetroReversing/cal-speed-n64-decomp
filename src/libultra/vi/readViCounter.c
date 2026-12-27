#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in readViCounter in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *__osViNext;

/* Reads the VI counter (word 1 of __osViNext) with interrupts disabled, so the value is read consistently. */
s32 readViCounter(void) {
    s32 viCounter;
    s32 savedIntState;

    savedIntState = __osDisableInt();
    viCounter = __osViNext[1];
    __osRestoreInt(savedIntState);
    return viCounter;
}
