#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define FIELD16(off) (*(u16 *)((u8 *)gColorActorBatch + (off)))
u8 setActiveEntryIndex(u8 arg0);
s16 getCenteredTextX(s32 arg0, s32 arg1);
void refreshActorDisplay(void *arg0);
void loadColorRow(s32 arg0);
void applyValueByMode(s16 arg0, s16 arg1, s32 arg2);
void sprintfFormat(s32 arg0, s32 arg1, ...);
extern char D_800AD5CC[];
extern char D_800AD5E0[];
extern s32 colorOptions;
extern s32 D_800AD60C;
extern s32 D_800AD610;
extern s32 D_800AD614;
extern s32 D_800AD618;
extern s32 highlightMenuPage;
extern void *gColorActorBatch;
extern s32 D_800ADAE4;
extern s32 D_800ADAE8;
extern s32 D_800ADAEC;
extern s32 gMenuPage;
extern char D_800B2C08[];
extern char D_800D89E8[];
extern char D_800D89EC[];
extern char D_800D89F4[];
extern char D_800D89FC[];
extern char D_800D8A04[];
extern char D_800D8A0C[];
extern char D_800D8A14[];
extern char D_800D8A18[];
extern char D_800D8A1C[];
extern char D_800D8A20[];
extern char D_800D8A24[];
extern s8 gColorIndex;
extern u32 highlightRow;
inline static s32 inline_fn(s32 arg0, s8 arg1)
{
  return ((s32 *) ((gMenuPage << 6) - (-arg0)))[arg1];
}

/* Slides the options rows in or out (nonzero arg0 moves them up) and redraws each row's value text: color, weather, light and related settings. */ void updateOptionsRowValues(s32 arg0)
{
  char sp10[0x18];
  if (arg0 == 0)
  {
    if (D_800ADAE4 != 0)
    {
      FIELD16(0xE) += 9;
      refreshActorDisplay(gColorActorBatch);
      D_800ADAE4 -= 1;
    }
    goto block_10;
  }
  if (D_800ADAE4 != 0x14)
  {
    FIELD16(0xE) -= 9;
    refreshActorDisplay(gColorActorBatch);
    D_800ADAE4 += 1;
  }
  if ((highlightRow != 5) && (D_800ADAEC != 0x14))
  {
    FIELD16(0x4E) -= 9;
    refreshActorDisplay(((u8 *) gColorActorBatch) + 0x40);
    D_800ADAEC += 1;
  }
  if ((arg0 == 0) || (highlightRow == 5))
  {
    block_10:
    if (D_800ADAEC != 0)
    {
      FIELD16(0x4E) += 9;
      refreshActorDisplay(((u8 *) gColorActorBatch) + 0x40);
      D_800ADAEC -= 1;
    }

  }
  if (arg0 != 0)
  {
    if ((highlightRow == 5) && (D_800ADAE8 != 0x14))
    {
      FIELD16(0x8E) -= 9;
      refreshActorDisplay(((u8 *) gColorActorBatch) + 0x80);
      D_800ADAE8 += 1;
    }
    if ((arg0 == 0) || (highlightRow != 5))
    {
      goto block_18;
    }
  }
  else
  {
    block_18:
    if (D_800ADAE8 != 0)
    {
      FIELD16(0x8E) += 9;
      refreshActorDisplay(((u8 *) gColorActorBatch) + 0x80);
      D_800ADAE8 -= 1;
    }

  }
  setActiveEntryIndex(2);
  loadColorRow((highlightMenuPage == 0) ? (1) : (2));
  sprintfFormat(sp10, D_800D89E8, inline_fn((s32) D_800B2C08, gColorIndex));
  applyValueByMode(getCenteredTextX((s32) sp10, (s16) (FIELD16(0xE) + 0x3F)), (s16) (FIELD16(0x10) + 4), (s32) sp10);
  setActiveEntryIndex(1);
  loadColorRow((highlightMenuPage == 1) ? (1) : (0x12));
  switch (highlightRow)
  {
    case 0:
      sprintfFormat((s32) sp10, (s32) D_800D89EC);
      break;

    case 1:
      sprintfFormat((s32) sp10, (s32) D_800D89F4);
      break;

    case 2:
      sprintfFormat((s32) sp10, (s32) D_800D89FC);
      break;

    case 4:
      sprintfFormat((s32) sp10, (s32) D_800D8A04);
      break;

    case 3:
      sprintfFormat((s32) sp10, (s32) D_800D8A0C);
      break;

    case 5:
      sprintfFormat((s32) sp10, (s32) D_800D8A14);
      break;

  }

  applyValueByMode(getCenteredTextX((s32) sp10, (s16) (FIELD16(0xE) + 0x49)), (s16) (FIELD16(0x10) + 0x1E), (s32) sp10);
  loadColorRow((highlightMenuPage == 2) ? (1) : (0x12));
  switch (highlightRow)
  {
    case 0:
      sprintfFormat((s32) sp10, (s32) (D_800AD5CC + (colorOptions * 10)));
      break;

    case 1:
      sprintfFormat((s32) sp10, (s32) ((D_800AD60C != 0) ? (D_800D8A18) : (D_800D8A1C)));
      break;

    case 2:
      sprintfFormat((s32) sp10, (s32) D_800D8A20, D_800AD610);
      break;

    case 4:
      sprintfFormat((s32) sp10, (s32) (D_800AD5E0 + (D_800AD614 * 10)));
      break;

    case 3:
      sprintfFormat((s32) sp10, (s32) D_800D8A20, D_800AD618);
      break;

    case 5:
      sprintfFormat((s32) sp10, (s32) D_800D8A24);
      break;

  }

  applyValueByMode(getCenteredTextX((s32) sp10, (s16) (FIELD16(0x4E) + 0x39)), (s16) (FIELD16(0x50) + 0xF), (s32) sp10);
}


