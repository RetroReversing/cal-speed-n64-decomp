#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800D4EB8[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Posts a zero message to the sound thread's message queue (D_800DD660) without blocking, which wakes the thread. */ /* Wakes the order thread by posting a zero message to the queue at D_800D4EB8+0x87A8 (no wait). */ void wakeSoundThread(void) { osSendMesg(D_800D4EB8 + 0x87A8, 0, 0); }

