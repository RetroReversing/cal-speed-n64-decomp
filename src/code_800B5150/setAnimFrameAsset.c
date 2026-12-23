#include "common.h"

void sprintfFormat(char *dest, char *fmt, ...);
s16 findAssetIndexByName(char *, s8, s8, s32);
extern s32 gAnimPrefixTable[];
extern s32 gAnimFrameSuffixes[];
extern char gAnimFrameNameFormat[];
extern s16 gAnimFrameTable[][1];

/* Builds the FRAME1 asset name from a prefix table entry, looks its index up and stores it in gAnimFrameTable[slot]. */
void setAnimFrameAsset(s16 slot, s16 prefixIdx, s8 bank) {
    char name[0x18];
    s32 i;

    i = 0;
    do {
        sprintfFormat(name, gAnimFrameNameFormat, gAnimPrefixTable[prefixIdx], gAnimFrameSuffixes[i]);
        gAnimFrameTable[slot][i] = findAssetIndexByName(name, bank, bank, 1);
        i++;
    } while (i < 1);
}
