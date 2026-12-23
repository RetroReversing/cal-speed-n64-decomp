#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gw;

/* Walks a display list and patches each texture tile-size command (0xF2). A non-negative argument
 * replaces one field of the command; while the tile is shrinking the reference size is halved
 * until it fits. Stops at the end-of-display-list command (0xDF). */
void patchTileSizes(Gw *dl, s32 ulS, s32 ulT, s32 lrS, s32 lrT) {
    s32 refT;
    s32 refS;
    u32 opcode;
    u8 cmd;
    s32 sizeS;
    s32 sizeT;

    refS = -1;
    refT = -1;
    for (;; dl++) {
        opcode = (dl->w0 & 0xFF000000) >> 24;
        cmd = opcode;
        if (((opcode & 0xC0) == 0x40) || ((opcode & 0xC0) == 0x80)) {
            continue;
        }
        if ((u32) (opcode - 9) < 0x37U) {
            continue;
        }
        if ((u32) ((opcode + 0x40) & 0xFF) < 0x16U) {
            continue;
        }
        if (cmd == 0xF2) {
            if (ulS >= 0) {
                sizeS = ((dl->w1 & 0xFFF000) >> 12) + 4;
                if (refS < 0) {
                    refS = sizeS;
                } else {
                    while (sizeS < refS) {
                        refS = refS >> 1;
                        ulS = ulS >> 1;
                    }
                }
                dl->w0 = (dl->w0 & 0xFF000FFF) | (ulS << 12);
            }
            if (ulT >= 0) {
                sizeT = (dl->w1 & 0xFFF) + 4;
                if (refT < 0) {
                    refT = sizeT;
                } else {
                    while (sizeT < refT) {
                        refT = refT >> 1;
                        ulT = ulT >> 1;
                    }
                }
                dl->w0 = (dl->w0 & ~0xFFF) | ulT;
            }
            if (lrS >= 0) {
                dl->w1 = (dl->w1 & 0xFF000FFF) | (lrS << 12);
            }
            if (lrT >= 0) {
                dl->w1 = (dl->w1 & ~0xFFF) | lrT;
            }
        } else if (cmd == 0xDF) {
            return;
        }
    }
}

