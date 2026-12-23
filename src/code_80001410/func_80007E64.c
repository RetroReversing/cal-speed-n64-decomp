#include "common.h"

/* identical to func_8005B914 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014194 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044834 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Removes every queued event whose owner field at +0x10 equals owner, adding each removed event's delta time to the event after it, then relinks it at the front of queue. Interrupts are masked during the edit. */ void _removeEvents(void *queue, s32 owner) {
    s32 savedMask;
    void *next;
    void *event;

    savedMask = osSetIntMask(1);
    event = M2C_FIELD(queue, void **, 8);
    if (event != NULL) {
        do {
            next = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == owner) {
                if (next != NULL) {
                    M2C_FIELD(next, s32 *, 8) = (s32) (M2C_FIELD(next, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, queue);
            }
            event = next;
        } while (event != NULL);
    }
    osSetIntMask(savedMask);
}
