#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSlotGroup[];
extern u8 gSlotState[];
extern s8 gDlPatchMode;
extern s8 gMirrorMode;
extern char gPoolBlockTable[];
extern char D_8014AA5C[];
extern s32 swapDlTriIndexBytes;
s32 walkDisplayList();
s32 updateSlotDisplayList();

/* Refreshes the entry groups of one slot: for each group, calls walkDisplayList on its four sub-entries (and updateSlotDisplayList when gDlPatchMode is set), then stores the slot's new active flag. */
void updateSlotGroups(s32 slot) {
    s32 temp_a0_2;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 temp_a0;
    void *var_s0;
    void *var_s4;

    temp_a0 = gSlotState[slot * 12];
    if (gMirrorMode == 0) {
        if (temp_a0 != 0) {
            goto block_6;
        }
        return;
    } else {
        if (temp_a0 == 1) {
            return;
        }
    }
block_6:
    temp_v0 = gSlotGroup[((slot * 2) + slot) * 4] * 8;
    temp_s5 = *(s32 *)(D_8014AA5C + temp_v0);
    var_s4 = *(s32 *)(gPoolBlockTable + temp_v0);
    var_s2 = 0;
    if (var_s2 < temp_s5) {
        do {
            var_s1 = 0;
            var_s0 = var_s4;
loop_8:
            temp_a0_2 = *(s32 *)((s8 *)var_s0 + 0xC);
            if (temp_a0_2 != 0) {
                walkDisplayList(temp_a0_2, 2, &swapDlTriIndexBytes);
                if (gDlPatchMode != 0) {
                    updateSlotDisplayList(*(s32 *)((s8 *)var_s0 + 0xC), slot);
                }
            }
            var_s1 += 1;
            var_s0 = (s8 *)var_s0 + 0xC;
            if (var_s1 < 4) {
                goto loop_8;
            }
            var_s2 += 1;
            var_s4 = (s8 *)var_s4 + 0x34;
        } while (var_s2 < temp_s5);
    }
    gSlotState[slot * 12] = gMirrorMode != 0;
}
