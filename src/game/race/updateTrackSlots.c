#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 findTrackSegment(s32, s32, s32 *, s32);
s32 findNearestTrackPoint(s32, s32, s32, s32 *, s32 *);
extern u8 gTrackSlotCount;
extern s32 gTrackSlots;
/* Refreshes each track slot: the two edge points from findNearestTrackPoint (the second one
   at the far end of the slot's span) and the slot's value from findTrackSegment. */
inline static int slotSpanOffset(void *slot)
{
  return ((*((u16 *) (((s8 *) slot) + 0xA))) * 6) - 6;
}

void updateTrackSlots(void)
{
  s8 __repair_narrow_0;
  s32 edgeA;
  s32 edgeB;
  s32 value;
  s32 index;
  s32 fallback;
  void *slot;
  void *farSlot;
  void *nearSlot;

  index = 0;
  if (index < ((s32) gTrackSlotCount))
  {
    do
    {
      findNearestTrackPoint(index, 1, *((s32 *) (((s8 *) ((index << 4) + gTrackSlots)) + 0xC)), &edgeA, &edgeB);
      slot = (index << 4) + gTrackSlots;
      if ((edgeA != (*((s8 *) (((s8 *) slot) + 0)))) || (edgeB != (*((u16 *) (((s8 *) slot) + 2)))))
      {
        *((s8 *) (((s8 *) slot) + 0)) = (s8) edgeA;
        *((s16 *) (((s8 *) ((index << 4) + gTrackSlots)) + 2)) = (s16) edgeB;
      }
      farSlot = (index << 4) + gTrackSlots;
      findNearestTrackPoint(index, 0, (*((s32 *) (((s8 *) farSlot) + 0xC))) + slotSpanOffset(farSlot), &edgeA, &edgeB);
      nearSlot = (index << 4) + gTrackSlots;
      if ((edgeA != (*((s8 *) (((s8 *) nearSlot) + 4)))) || (edgeB != (*((u16 *) (((s8 *) nearSlot) + 6)))))
      {
        *((s8 *) (((s8 *) nearSlot) + 4)) = (s8) edgeA;
        *((s16 *) (((s8 *) ((index << 4) + gTrackSlots)) + 6)) = (s16) edgeB;
      }
      fallback = -1;
      if (!(findTrackSegment(index, 0, &value, 0) & 0xFF))
      {
        void *valuePtr;
        valuePtr = (index << 4) + gTrackSlots;
        __repair_narrow_0 = (s8) fallback;
        *((s8 *) (((s8 *) valuePtr) + 8)) = __repair_narrow_0;
      }
      else
      {
        void *valuePtr;
        valuePtr = (index << 4) + gTrackSlots;
        *((s8 *) (((s8 *) valuePtr) + 8)) = (s8) value;
      }
      index += 1;
    }
    while (index < ((s32) gTrackSlotCount));
  }
}
