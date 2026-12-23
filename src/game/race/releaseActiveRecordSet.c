#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void releaseRecordKeepLink(s16 recordId);
typedef struct { s32 active; s16 id; s16 pad; s32 rest[3]; } Rec;
extern Rec gRecordSets[][8];
extern s32 gActiveRecordSet;

/* Releases every active record in the current record set (gRecordSets[gActiveRecordSet]) and marks its id as -1. */ void releaseActiveRecordSet(void) {
    s32 recIndex;

    for (recIndex = 0; recIndex < 8; recIndex++) {
        if (gRecordSets[gActiveRecordSet][recIndex].active != 0) {
            releaseRecordKeepLink(gRecordSets[gActiveRecordSet][recIndex].id);
            gRecordSets[gActiveRecordSet][recIndex].id = -1;
        }
    }
}

