#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gOverrideCmdInited;
extern char gOverrideColors[];
extern s32 gOverrideFlags;
extern char gOverrideOffsetX[];
extern char gOverrideOffsetY[];
extern char gActiveEntryIndex[];
extern s32 gOverrideCmdLen;
extern u8 gOverrideCmdBuf[];
extern s32 gOverrideAmount;
void setActiveEntryIndex(u8 index);
void setOverrideOffsets(s16 x, s16 y);
void setOverrideLevel(f32 level);
void updateCachedBytes(s32 which, u8 b0, u8 b1, u8 b2, u8 b3);
void drawOverrideText(u8 *text);
void setOverrideDefaults(char *colors, char *level, char *offsetX, char *offsetY, char *activeIndex);

/* Replays the command buffer built by queueOverrideText, in order: 0 active entry, 1 offsets, 2 level,
 * 3 colours, 4 text. Does nothing until the buffer is initialised; first resets the override defaults. */
void replayOverrideCmds(void) {
    s32 cmdPos;
    u8 *base;
    u8 op;
    unsigned int len;
    s32 tmp;

    if (gOverrideCmdInited != 0) {
        setOverrideDefaults(gOverrideColors, ((s8 *) (&gOverrideAmount)) + 4, gOverrideOffsetX, gOverrideOffsetY, gActiveEntryIndex);
        gOverrideFlags = 1;
        cmdPos = 0;
        if (gOverrideCmdLen > 0) {
            base = gOverrideCmdBuf;
            do {
                op = *(u8 *)(cmdPos + (s32) base);
                cmdPos += 1;
                switch (op) {
                case 0:
                    setActiveEntryIndex(*(u8 *)(cmdPos + (s32) base));
                    cmdPos += 1;
                    break;

                case 1:
                    setOverrideOffsets((s16) ((gOverrideCmdBuf[cmdPos] << 8) | gOverrideCmdBuf[cmdPos + 1]), (s16) ((gOverrideCmdBuf[cmdPos + 2] << 8) | gOverrideCmdBuf[cmdPos + 3]));
                    cmdPos += 4;
                    break;

                case 2:
                    tmp = (((gOverrideCmdBuf[cmdPos] << 24) | (gOverrideCmdBuf[cmdPos + 1] << 16)) | (gOverrideCmdBuf[cmdPos + 2] << 8)) | gOverrideCmdBuf[cmdPos + 3];
                    cmdPos += 4;
                    setOverrideLevel(*((f32 *) (&tmp)));
                    break;

                case 3:
                    updateCachedBytes(0, gOverrideCmdBuf[cmdPos], gOverrideCmdBuf[cmdPos + 1], gOverrideCmdBuf[cmdPos + 2], gOverrideCmdBuf[cmdPos + 3]);
                    updateCachedBytes(1, gOverrideCmdBuf[cmdPos + 4], gOverrideCmdBuf[cmdPos + 5], gOverrideCmdBuf[cmdPos + 6], gOverrideCmdBuf[cmdPos + 7]);
                    cmdPos += 8;
                    break;

                case 4: {
                    s32 pad[2];
                    len = *(u8 *)(cmdPos + (s32) base);
                    cmdPos += 1;
                    drawOverrideText((u8 *)(cmdPos + (s32) base));
                    cmdPos += len;
                } break;
                }
            } while (cmdPos < gOverrideCmdLen);
        }
    }
}

