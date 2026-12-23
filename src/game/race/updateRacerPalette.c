#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gRacerPaletteDisabled;
extern char gRacerPaletteTable[];
extern u16 gRacerBasePalette[];
extern char gRacerRecords[];

/* Per-racer update: writes the base palette into palette slots 0x80-0x8F, brightened by 0x3001 when the racer's record has flag 0x1000 and flags is set; skipped while racer palettes are disabled. */ void updateRacerPalette(void *racerSlot, s32 flags) {
    s32 racerIndex;
    s32 recordFlag;
    s32 i;
    u8 *racerRecord;
    u16 *palette;

    racerIndex = *(s32 *)((u8 *)racerSlot + 0xC);
    racerRecord = (u8 *)gRacerRecords + racerIndex * 0x2C8;
    if (gRacerPaletteDisabled == 0) {
        recordFlag = *(s32 *)(racerRecord + 0xFC) & 0x1000;
        palette = *(u16 **)(gRacerPaletteTable + ((s16)racerIndex * 0x18));
        if (((flags << 16) == 0) | (recordFlag == 0)) {
            for (i = 0x80; i < 0x90; i++) {
                palette[i] = gRacerBasePalette[i - 0x80];
            }
        } else {
            for (i = 0x80; i < 0x90; i++) {
                palette[i] = gRacerBasePalette[i - 0x80] + 0x3001;
            }
        }
    }
}

