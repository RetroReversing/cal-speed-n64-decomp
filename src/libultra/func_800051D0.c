#include "common.h"

/* identical to __osInsertTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B65A0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osTimerList;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list __osTimerList (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts timer t into the sorted timer list, converting its delay to be relative to the entries before it, and returns that delay. */ OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* entry;
    OSTime delay;
    u32 savedInt = __osDisableInt();

    entry = __osTimerList->next;
    delay = t->value;
    for (; entry != __osTimerList && delay > entry->value; entry = entry->next) {
        delay -= entry->value;
    }

    t->value = delay;

    if (entry != __osTimerList) {
        entry->value -= delay;
    }

    t->next = entry;
    t->prev = entry->prev;
    entry->prev->next = t;
    entry->prev = t;
    __osRestoreInt(savedInt);
    return delay;
}
