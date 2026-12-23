#include "common.h"

/* adapted from similar verified C in order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_8001A640[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Releases the controller-pak lock by posting a zero message to pfsLockQueue without blocking. */ /* Wakes the order thread by posting a zero message to the queue at D_8001A640+0x87A8 (no wait). */ void pfsUnlock(void) { osSendMesg(D_8001A640 + 0x87A8, 0, 0); }
