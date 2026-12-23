#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 findLinkChainTail(s16, s32);
extern s16 gRootLinks[];
typedef struct { u16 f0; u8 pad[54]; } Slot_8015B48E;
extern Slot_8015B48E gRecords[];
extern u16 gRecordLinks[][28];
extern u8 D_8015B492[];

/* Stores value as the link of slot. When slot is negative, it stores value as the group head for each group bit set in groupMask (or into the linked slot at the current head), instead. */ void setSlotLink(s16 value, s16 slot, s16 groupMask) {
    s32 i;
    s32 bit;
    s16 cur;
    s16 *link;
    s16 row;

    if (slot < 0) {
        bit = 1;
        i = 0;
        do {
            if (groupMask & bit) {
                cur = gRootLinks[i];
                if (cur < 0) {
                    gRootLinks[i] = value;
                } else {
                    gRecordLinks[findLinkChainTail(cur, (s16) i)][i] = value;
                }
            }
            bit *= 2;
            i++;
        } while (i < 2);
        return;
    }
    cur = gRecords[slot].f0;
    if (cur == -1) {
        gRecords[slot].f0 = value;
        return;
    }
    row = findLinkChainTail(cur, 0);
    i = 1;
    link = (s16 *) (D_8015B492 + row * 0x38);
    do {
        *link = value;
        i--;
        link--;
    } while (i >= 0);
}
