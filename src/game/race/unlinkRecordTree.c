#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 findRecordIndex(s16);
s16 findRecordByLinkSlot(s16, s16);
extern s16 gRootLinks[];
extern s32 gRecordCount;
extern char slotTable[];
extern char gRecords[];
typedef struct { s16 v[28]; } RecordLinks;
extern RecordLinks gRecordLinks[];

/* Unlinks a record from the record lists, recursively releasing its child records first, then clears its slots. */
void unlinkRecordTree(s16 recIndex, u8 releaseLink, s32 releaseChildren) {
    s32 i;
    char *base;
    s16 child;
    s16 index;
    s16 newIndex;
    s32 offset;

    if (releaseChildren & 0xFF) {
        for (i = 0; i < 2; i++) {
            child = gRecordLinks[recIndex].v[i];
            if (child >= 0) {
                unlinkRecordTree(child, 1, 1);
                gRecordLinks[recIndex].v[i] = -1;
            }
        }
    }
    if (releaseLink) {
        offset = recIndex * 0x38;
        child = *(s16 *)(gRecords + offset);
        if (child >= 0) {
            unlinkRecordTree(child, 1, 1);
            *(s16 *)(gRecords + offset) = -1;
        }
    }
    index = findRecordIndex(recIndex);
    if (index >= 0) {
        *(s16 *)(gRecords + index * 0x38) = *(u16 *)((char *)gRecordLinks + recIndex * 0x38);
    } else {
        base = (char *)gRecordLinks;
        i = 0;
        for (; i < 2; i++) {
            if (*(gRootLinks + i) == recIndex) {
                *(gRootLinks + i) = *(u16 *)(base + recIndex * 0x38 + (i * 2));
            } else {
                newIndex = findRecordByLinkSlot(recIndex, (s16) i);
                if (newIndex >= 0) {
                    *(s16 *)(base + newIndex * 0x38 + (i * 2)) = *(u16 *)((base + recIndex * 0x38) + i * 2);
                }
            }
        }
    }
    *(u16 *)(slotTable + recIndex * 0x38) = 0xFFFF;
    *(s16 *)(gRecords + recIndex * 0x38) = -1;
    for (i = 0; i < 2; i++) {
        gRecordLinks[recIndex].v[i] = -1;
    }
    if (recIndex == gRecordCount - 1) {
        gRecordCount = recIndex;
    }
}

