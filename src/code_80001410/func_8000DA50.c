#include "common.h"

/* adapted from similar verified C in order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800178E8[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Posts a zero message to gGlobalLockQueue without blocking, waking whoever waits on it. */ /* Wakes the order thread by posting a zero message to the queue at D_800178E8+0x87A8 (no wait). */ void wakeGlobalLockQueue(void) { osSendMesg(D_800178E8 + 0x87A8, 0, 0); }
