#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 *copyString(u8 *, u8 *);
s32 binarySearch(u8 *, s32, s32, s32, s32 *);
extern u8 gAssetBankCount;
extern s32 compareAssetName;
typedef struct 
{
  s32 m0;
  s32 m4;
} IndexedRow;
extern IndexedRow gBankTable[];
/* Searches banks firstBank..lastBank for an asset name; returns its entry and writes a packed bank/index to packedIndex. */ s32 findAssetInBanks(u8 *name, s16 *packedIndex, s8 firstBank, s8 lastBank)
{
  u8 nameBuf[0x18];
  s32 entry;
  s32 bank;
  s8 endBank;
  endBank = lastBank;
  entry = 0;
  copyString(nameBuf, name);
  if (firstBank < 0) firstBank = 0;
  if ((lastBank < 0) || (lastBank >= gAssetBankCount))
  {
    endBank = gAssetBankCount - 1;
  }
  for (bank = firstBank; bank <= endBank; bank++)
  {
    entry = binarySearch(nameBuf, gBankTable[bank].m0, gBankTable[bank].m4, 0x18, &compareAssetName);
    if (entry != 0) break;
  }
  if (entry == 0)
  {
    *packedIndex = 0;
    return 0;
  }
  *packedIndex = (-((entry - gBankTable[bank].m0) * 0x55555555) >> 3) | (bank << 0xA);
  return entry;
}

