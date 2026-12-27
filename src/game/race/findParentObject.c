#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gRecordCount;
typedef struct { s16 v[28]; } Rec_D_8015B490;
extern Rec_D_8015B490 gRecordLinks[];
/* Searches the record link table for id and returns the record it sits under, or -1 if it is not linked. */ s16 findParentObject(s16 id) {
    s32 index;
    s32 side;
    s32 link;
    s16 next;

    for (index = 0; index < gRecordCount; index++) {
        if (gRecordLinks[index].v[-1] == id) {
            return index;
        }
        for (side = 0; side < 2; side++) {
            link = gRecordLinks[index].v[-1];
            while (link != -1) {
                next = gRecordLinks[link].v[side];
                if (next == id) {
                    return index;
                }
                link = next;
            }
        }
    }
    return -1;
}

