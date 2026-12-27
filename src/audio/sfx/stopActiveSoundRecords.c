#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void *gActiveSoundRecords;
void updateFadingNodes(void);

/* Walks the active sound record list, calling each record's stop callback (at +0x18) with 1, then updates the fading nodes. */
void stopActiveSoundRecords(void) {
    void *record;
    void *next;
    void (*stopFn)(void *, s32);

    record = gActiveSoundRecords;
    if (record != 0) {
        next = *(void **)record;
        goto test;
        do {
    stopFn = *(void (**)(void *, s32))((char *)record + 0x18);
    if (stopFn != 0) {
        stopFn(record, 1);
    }
            record = next;
            if (record == 0) break;
            next = *(void **)record;
test:;
        } while (record != 0);
    }
    updateFadingNodes();
}

