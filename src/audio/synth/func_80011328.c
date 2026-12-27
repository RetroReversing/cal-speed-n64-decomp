#include "common.h"

/* identical to func_800650E8 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FB08 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B938 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090B88 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FA68 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095858 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EA08 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FF8 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
void alLink(void *, void *);
void alUnlink(void *);

/* Removes every queued event of eventType from the list at queue+8, adding each removed event's delta time to the event after it, then relinks the removed event at the front of queue. Interrupts are masked while the list is edited. */ /* Removes every queued event of eventType from the queue, folding each removed event's delta time into the event after it, and relinks the removed events into the queue's free list. Interrupts are masked while the list is edited. */ void alEvtqFlushType(void *queue, s16 eventType) {
    s32 savedMask;
    void *next;
    void *event;

    savedMask = osSetIntMask(1);
    event = *(void **)((s8 *)queue + 8);
    while (event != NULL) {
        next = *(void **)event;
        if (*(s16 *)((s8 *)event + 0xC) == eventType) {
            if (next != NULL) {
                *(s32 *)((s8 *)next + 8) += *(s32 *)((s8 *)event + 8);
            }
            alUnlink(event);
            alLink(event, queue);
        }
        event = next;
    }
    osSetIntMask(savedMask);
}
