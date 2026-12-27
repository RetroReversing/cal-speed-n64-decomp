#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSaveSlotBuffers[];
extern u16 gPadButtons;
extern s32 rowHeight;
extern s32 gMaxVisibleRows;
extern s16 gSaveEntryCount;
extern s16 menuCursorIndex;
extern s16 D_800E218E;
extern s16 gSaveEntryIndices[];
extern s16 D_800E2210;
extern s16 gSaveEntryVisibleCount;
extern s16 D_800E2214;

/* Lists the valid save entries of the selected slot (flag bit 0 set, bit 1 clear) and sets the visible row count. */
void buildSaveEntryList(void)
{
  s16 upd1;
  volatile s32 pad[1];
  s32 i;
  s32 off;
  u8 t;
  *((volatile u16 *) (&gPadButtons));
  i = 0;
  rowHeight = 10;
  gMaxVisibleRows = 8;
  D_800E218E = 0;
  D_800E2214 = 0;
  D_800E2210 = 0;
  gSaveEntryCount = 0;
  off = menuCursorIndex * 0x2300;
  do
  {
    t = *((u8 *) ((gSaveSlotBuffers + 0x5A1) + off));
    if ((t & 1) && (!(t & 2)))
    {
      gSaveEntryIndices[gSaveEntryCount] = i;
      upd1 = gSaveEntryCount;
      upd1 += 1;
      gSaveEntryCount = upd1;
    }
    i++;
    off += 0x5DC;
  }
  while (i < 5);
  { s32 r; s32 c; i = gSaveEntryCount; c = gMaxVisibleRows < i; r = i;
  if (c) { r = gMaxVisibleRows; if (i < r) r = i; }
  gSaveEntryVisibleCount = r; }
}

