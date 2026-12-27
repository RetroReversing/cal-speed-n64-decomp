#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSaveSlotBuffers;
extern u8 gSaveDirtyBlockBitmap[];

/* Scans the dirty-block bitmap for one save slot's blocks: outPtr gets the first dirty block, outOffset its offset within the slot, and outSize the dirty size in bytes; returns nonzero if any block is dirty. */ s32 findDirtySaveBlock(s32 slot, void **outPtr, s32 *outSize, s32 *outOffset) {
    u8 done;
    u32 byteIdx;
    u32 bit;
    u32 blockIdx;
    u8 *slotBase;

    done = 0;
    *outSize = 0;
    for (byteIdx = 0; byteIdx < 0x8C; byteIdx++) {
        if (gSaveDirtyBlockBitmap[byteIdx] == 0) {
            continue;
        }
        slotBase = &gSaveSlotBuffers + 0x10;
        for (bit = 0; bit < 8; bit++) {
            blockIdx = (byteIdx * 8) + bit;
            if (blockIdx >= (u32)(slot * 0x118) && blockIdx < (u32)((slot + 1) * 0x118)) {
                if (((s32)gSaveDirtyBlockBitmap[byteIdx] >> bit) & 1) {
                    if (*outSize == 0) {
                        *outPtr = (void *)((byteIdx << 8) + (s32)(slotBase + (bit * 0x20)));
                        *outSize = 1;
                        *outOffset = ((s32)*outPtr - (s32)slotBase) - (slot * 0x2300);
                    } else {
                        *outSize = *outSize + 1;
                    }
                    continue;
                }
                if (*outSize != 0) {
                    done = 1;
                    break;
                }
            }
        }
        if (done) {
            break;
        }
    }
    *outSize = *outSize << 5;
    return *outSize != 0;
}
