#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setSlotTreeFlags(s32, s32, s32);
void clearSlotTreeFlags(s32, s32, s32);
extern s32 sMenuSlotCount;
extern s32 D_80141148;
extern s32 D_8014114C;

/* Walks the slot tree records from the last one down to the first; repairs them when repair is set, otherwise clears their flags. */ void refreshSlotTrees(s32 repair) {
    s32 i;
    s32 recordOffset;

    if (repair != 0) {
        i = sMenuSlotCount - 1;
        if (i >= 0) {
            recordOffset = i * 0x74;
            __repair_rows: {
                setSlotTreeFlags(*(s32 *)((u8 *)&D_8014114C + recordOffset), 0, 3);
                i -= 1;
                setSlotTreeFlags(*(s32 *)((u8 *)&D_80141148 + recordOffset), 0, 3);
                recordOffset -= 0x74;
            }
if (i >= 0) goto __repair_rows;
        }
    } else {
        i = sMenuSlotCount - 1;
        if (i >= 0) {
            recordOffset = i * 0x74;
            do {
                clearSlotTreeFlags(*(s32 *)((u8 *)&D_8014114C + recordOffset), 0, 3);
                i -= 1;
                clearSlotTreeFlags(*(s32 *)((u8 *)&D_80141148 + recordOffset), 0, 3);
                recordOffset -= 0x74;
            } while (i >= 0);
        }
    }
}

