#include "common.h"

extern char gColorTable[];

/* Writes one 3-byte color entry (three channels) at gColorTable[index]. */
void setColorTableEntry(s32 index, s8 red, s8 green, s8 blue) {
    s32 offset;

    offset = index * 3;
    *(gColorTable + offset) = red;
    *(gColorTable + offset + 1) = green;
    *(gColorTable + offset + 2) = blue;
}
