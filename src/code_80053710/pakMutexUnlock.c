#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gPakMutexQueue[];
void osSendMesg(char *a, int b, int c);
/* Releases the PAK mutex by posting a zero message to gPakMutexQueue (no wait). */
void pakMutexUnlock(void) { osSendMesg(gPakMutexQueue, 0, 0); }
