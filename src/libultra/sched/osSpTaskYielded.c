#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in osSpTaskYielded in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 spGetStatus();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
/* Checks the SP status register for a yield; if the task yielded, copies the signal bit into the task's flags and returns it. */ s32 osSpTaskYielded(void *task)
{
  s32 signal;
  u32 spStatus;
  spStatus = spGetStatus();
  signal = spStatus >> 8;
  signal = signal & 1;
  if (spStatus & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signal) & (~2));
  }
  return signal;
}

