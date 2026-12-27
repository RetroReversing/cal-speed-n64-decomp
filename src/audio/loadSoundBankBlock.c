#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 b[0x200]; } Blk200;

void *findAssetInBanks(void *, void *, s32, s8, s32);
void setupRacerLoadBanks(s32);
s32 initSoundSystem(s32, s32);
extern s32 D_800D87E0;
extern u8 gAssetBankCount;
extern Blk200 gSoundBankBlock;

/* Copies the first 0x200-byte block of the sound asset into gSoundBankBlock, then starts the sound system. */
void loadSoundBankBlock(void) {
    s32 assetInfo;

    gSoundBankBlock = **(Blk200 **)((char *)findAssetInBanks(&D_800D87E0, &assetInfo, 0, (s8)(gAssetBankCount - 1), 1) + 0x14);
    setupRacerLoadBanks(1);
    initSoundSystem(1, 0);
}

