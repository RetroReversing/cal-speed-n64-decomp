#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setSlotObjEntries(SlotObjRec *obj, s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 setFlags);
extern s32 gSlotPoolCount;
extern s32 gSlotPoolHighWater;
extern SlotObjRec gSlotPool[200];

/* Claims the first free slot in gSlotPool (count 0 means free), stores its flags and item id, and fills in its entries. Returns the slot, or NULL when the pool is full. */
SlotObjRec *allocSlotObj(s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 flags)
{
  s32 i;
  SlotObjRec *slot;

  for (i = 0; i < gSlotPoolCount; i++)
  {
    if (gSlotPool[i].count == 0)
    {
      break;
    }
  }
  if (i >= 0xC8)
  {
    return NULL;
  }
  if (i >= gSlotPoolCount)
  {
    gSlotPoolCount = i + 1;
  }
  if (gSlotPoolHighWater < gSlotPoolCount)
  {
    gSlotPoolHighWater = gSlotPoolCount;
  }
  slot = &gSlotPool[i];
  slot->flags = flags;
  slot->id = itemId;
  setSlotObjEntries(slot, entryCount, posTable, itemId, valuePtr, 0);
  return slot;
}
