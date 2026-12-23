#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct SoundRecord {
    struct SoundRecord *next;
    s32 unk4;
    s32 slot;
    s32 pad[3];
    s32 unk18;
} SoundRecord;

s32 setSlotTreeFlags(s32, s32, s32);
extern SoundRecord *gActiveSoundRecords;
extern SoundRecord *gFreeSoundRecords;

/* Frees a sound record: clears its slot tree flags and fields, optionally unlinks it from the active list, and pushes it onto the free list. */ void releaseSoundRecord(SoundRecord *record, u8 unlinkActive) {
    SoundRecord *cur;
    SoundRecord *next;

    if (record->slot >= 0) {
        setSlotTreeFlags(record->slot, 1, 3);
    }
    record->slot = -1;
    record->unk18 = 0;
    record->unk4 = 0;
    if (unlinkActive) {
        if (record == gActiveSoundRecords) {
            gActiveSoundRecords = record->next;
        } else {
            cur = gActiveSoundRecords;
            if (cur != NULL) {
loop:
                next = cur->next;
                if (next != record) {
                    cur = next;
                    if (cur != NULL) {
                        goto loop;
                    }
                }
                if (cur != NULL && cur->next == record) {
                    cur->next = record->next;
                }
            }
        }
    }
    record->next = gFreeSoundRecords;
    gFreeSoundRecords = record;
}

