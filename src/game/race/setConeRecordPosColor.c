#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setPackedHalfword(s32 value);
void setPackedHalfwordAlt(s32 value);
extern char gConeRecords[];
typedef struct { u8 pad[0x4C]; s16 x; s16 y; s8 r; s8 g; u8 b; u8 a; } ConeRec;
/**
 * Sets cone record position and color
 */
void *setConeRecordPosColor(s16 posX, s16 posY, s8 red, s8 green, u8 blue, u8 alpha, s32 index) {
    ConeRec *rec; s32 packedColor; s32 rgbBits;
    rec = (ConeRec *)(index * 0x54 + gConeRecords);
    rec->x = posX;
    rgbBits = ((red << 8) & 0xF800) | ((green << 3) & 0x7C0);
    do {
    rec->y = posY;
    rec->r = red;
    rec->g = green;
    } while (0);
    packedColor = (((blue >> 2) & 0x3E) | rgbBits) | 1;
    rec->b = blue;
    rec->a = alpha;
    setPackedHalfword(packedColor);
    setPackedHalfwordAlt(packedColor);
    return rec;
}

