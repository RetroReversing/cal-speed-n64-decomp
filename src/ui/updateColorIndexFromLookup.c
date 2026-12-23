#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s8 *gColorLookupTable;
extern u8 gColorMapMode0[];
extern u8 gColorMapMode1[];
extern u8 gColorMapMode2[];
extern u8 gColorMapMode3[];
extern u8 gColorMapMode4[];
extern u8 gColorIndex;
extern s16 gDisplayMode;

/* Sets gColorIndex by a two-step lookup through the color map for the current display mode. */
void updateColorIndexFromLookup(void) {

    switch (gDisplayMode) {
    case 0:
        {
            s8 *lookup = gColorLookupTable;
            u8 *row = &gColorMapMode0[lookup[0x3FF] * 33];
            gColorIndex = row[lookup[0x3FE]];
        }
        break;
    case 1:
        {
            s8 *lookup = gColorLookupTable;
            u8 *row = &gColorMapMode1[lookup[0x412] * 33];
            gColorIndex = row[lookup[0x411]];
        }
        break;
    case 2:
        {
            s8 *lookup = gColorLookupTable;
            u8 *row = &gColorMapMode2[lookup[0x425] * 33];
            gColorIndex = row[lookup[0x424]];
        }
        break;
    case 3:
        gColorIndex = gColorMapMode3[gColorLookupTable[0x43A]];
        break;
    case 4:
        {
            s8 *lookup = gColorLookupTable;
            u8 *row = &gColorMapMode4[lookup[0x524] * 33];
            gColorIndex = row[lookup[0x523]];
        }
        break;
    }
}

