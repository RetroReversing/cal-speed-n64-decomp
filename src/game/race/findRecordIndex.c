#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gRecordCount;
typedef struct { s16 x_0; char pad_2[54]; } Rec_D_8015B48E;
extern Rec_D_8015B48E gRecords[];

/* Linear search of gRecords for id; returns its index or -1 if not found. */ s16 findRecordIndex(s16 id) {
    u8 __repair_frame[8];
    int index;

    index = 0;
    if (gRecordCount > 0) {
        for (;;)
{
        if (gRecords[index].x_0 == id) {
        return index;
    }
        else {
            index += 1;
            
            if (index >= gRecordCount) {
                goto block_7;
            }
            continue;
        }
break;
}}
block_7:
    return -1;
}

