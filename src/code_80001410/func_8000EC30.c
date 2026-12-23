#include "common.h"

/* identical to func_80026CE0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800662E0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D050 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800019F0 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081650 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800840F0 in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FA00 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AB30 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006E30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800106A0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048940 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80275838 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F530 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800716C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B880 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068910 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C860 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078CA0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DF20 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2630 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDispatchThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *threadListHead;
extern void *__osRunningThread;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
/* Removes a thread (the running thread when thread is NULL) from the thread list and run queue, then restores the saved interrupt level. */ void osDestroyThread(void *thread)
{
  s32 savedIntLevel;
  OSThread *cur;
  OSThread *prev;
  OSThread *walk;

  cur = thread;
  savedIntLevel = __osDisableInt();
  if (thread == NULL)
  {
    cur = __osRunningThread;
  }
  else if (((OSThread *)cur)->state != 1)
  {
    __osDequeueThread(((OSThread *)cur)->queue, cur);
  }

  if (threadListHead == cur)
  {
    threadListHead = ((OSThread *)cur)->next;
    goto done;
  }
  goto walk;
unlink:
  prev->next = ((OSThread *)cur)->next;
  goto done;
walk:
  prev = threadListHead;
  walk = prev->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == cur)
      {
        goto unlink;
      }
      prev = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (cur == __osRunningThread)
  {
    __osDispatchThread();
  }
  __osRestoreInt(savedIntLevel);
}
