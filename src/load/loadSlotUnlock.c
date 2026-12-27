#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800D4E98[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Releases the load-slot lock by posting a zero message to gLoadSlotLockQueue without blocking. */ /* Wakes the order thread by posting a zero message to the queue at D_800D4E98+0x87A8 (no wait). */ void loadSlotUnlock(void) { osSendMesg(D_800D4E98 + 0x87A8, 0, 0); }

