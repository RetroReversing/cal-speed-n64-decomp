#include "common.h"

/* identical to func_80064ECC in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F8EC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B71C in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009096C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F84C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009563C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E7EC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035DDC in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 copyBytes(void *, s16 *, s32);

/* Pops the first queued event into *event with interrupts masked, returns its delta time, and returns the item to the free list; if the queue is empty, writes type -1 and returns 0. */ s32 alEvtqNextEvent(void *queue, s16 *event) {
    s32 savedIntMask;
    s32 delta;
    s32 *item;

    savedIntMask = osSetIntMask(1);
    item = *(s32 **)((s8 *)queue + 8);
    if (item != NULL) {
        alUnlink(item);
        copyBytes((s8 *)item + 0xC, event, 0x10);
        alLink(item, queue);
        delta = *(s32 *)((s8 *)item + 8);
    } else {
        *event = -1;
        delta = 0;
    }
    osSetIntMask(savedIntMask);
    return delta;
}
