#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 markSaveRange();
extern char gSaveSlotBuffers[];

inline static char *saveSlotBase(s32 slotOffset)
{
  return slotOffset + (((char *) gSaveSlotBuffers) + 0x5A0);
}

/* Clears the in-use bit of one save entry in a slot, then marks its save blocks. */
void clearSaveEntryFlag(s32 slot, s32 entry)
{
  s32 entryOffset;
  s32 slotOffset;
  s32 flagOffset;

  entryOffset = entry * 0x5DC;
  slotOffset = slot * 0x2300;
  flagOffset = entryOffset + slotOffset;
  do
  {
    *((gSaveSlotBuffers + 0x5A1) + flagOffset) = (*((gSaveSlotBuffers + 0x5A1) + flagOffset)) & 0xFE;
    markSaveRange((saveSlotBase(slotOffset) + entryOffset) + 1, 1);
  }
  while (0);
}
