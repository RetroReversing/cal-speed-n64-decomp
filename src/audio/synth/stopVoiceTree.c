#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getSlotChild(s16);
volatile unsigned int getSlotSibling(s32);
s32 alwaysTrueVoiceCheck(u16, s32, s32, s32);
typedef struct 
{
  u16 f0;
  u8 pad[54];
} Slot_8015B48C;
extern Slot_8015B48C slotTable[];
/* Stops the slot at slot and, depending on mode, its child slots (mode 1 or 2) and the sibling chain after it (mode 2). mode 0 stops only this slot. */ void stopVoiceTree(s16 slot, s32 stopParam, s32 mode)
{
  s32 child;
  s16 cur;
  if (mode == 0)
  {
    alwaysTrueVoiceCheck(slotTable[slot].f0, 0, -1, stopParam);
    return;
  }
  if (mode == 1)
  {
    alwaysTrueVoiceCheck(slotTable[slot].f0, 0, -1, stopParam);
    child = getSlotChild(slot);
    if (child != (-1))
    {
      stopVoiceTree((s16) child, stopParam, 2);
    }
  }
  else
    if (mode == 2)
  {
    cur = slot;
    do
    {
      alwaysTrueVoiceCheck(slotTable[cur].f0, 0, -1, stopParam);
      child = getSlotChild(cur);
      if (child != (-1))
      {
        stopVoiceTree((s16) child, stopParam, 2);
      }
      cur = getSlotSibling(cur);
    }
    while (cur != (-1));
  }
}


