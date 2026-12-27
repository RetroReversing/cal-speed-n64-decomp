#include "common.h"

extern char gPakMutexQueue[];
void osSendMesg(char *a, int b, int c);
/* Releases the PAK mutex by posting a zero message to gPakMutexQueue (no wait). */
void pakMutexUnlock(void) { osSendMesg(gPakMutexQueue, 0, 0); }
