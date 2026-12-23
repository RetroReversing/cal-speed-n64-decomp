#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 copyRecordWord(s16, s32 *, s32);
typedef struct { u16 f0; u8 pad[114]; } Slot_8014114A;
extern Slot_8014114A D_8014114A[];

/* Builds the packed display word for menu item itemIndex, lit when highlighted is set and dim otherwise, and stores it through copyRecordWord. */ void setMenuItemHighlight(s32 itemIndex, s32 highlighted) {
    s32 packedWord[1];
    s32 shifted;

    if (highlighted != 0) {
        packedWord[0] = packedWord[0] | 0xFF000000;
        packedWord[0] |= 0xFFFF00;
    } else {
        shifted = (u16) packedWord[0] | 0x78000000;
        packedWord[0] = ((shifted | 0x780000) & 0xFFFF00FF) | 0x8200;
    }
    packedWord[0] |= 0xFF;
    copyRecordWord(D_8014114A[itemIndex].f0, &packedWord[0], itemIndex);
}

