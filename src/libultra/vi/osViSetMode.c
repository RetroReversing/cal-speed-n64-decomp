#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in osViSetMode in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViCurr;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Makes mode the current VI mode: stores it in the VI context, flags the context for update, and copies the mode's control word into it, with interrupts masked. */ void osViSetMode(void *mode)
{
  void *modePtr;
  void **modeSlot;
  char *viCtx;
  s32 savedInt;
  void *unusedPtr;
  savedInt = __osDisableInt();
  viCtx = (char *) __osViCurr;
  *((void **) (((char *) __osViCurr) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) __osViCurr) + 8);
  *((s16 *) (viCtx + 0)) = 1;
  modePtr = *modeSlot;
  *((s32 *) (viCtx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  __osRestoreInt(savedInt, modePtr);
}

