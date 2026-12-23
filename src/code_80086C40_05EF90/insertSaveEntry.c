#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void markSaveRange(s32, s32);
void setSaveEntryBits(void *, s32, s32, s32);
typedef struct { s32 w[4]; } SaveEntry;

/* Inserts an entry at index in a table of five: entries from index onward move up one place (the last is dropped), then the new entry's fields and byte are set. */ void insertSaveEntry(s32 kind, s32 slot, s32 size, s32 unused, SaveEntry *table, s32 index, u8 *bytes, u8 value) {
    s32 i;

    /* Inserts a new entry at index in a table of five: entries from index down
       are shifted one place (dropping the last), the new entry's fields are set,
       and its byte is stored in the parallel bytes array when one is given. */
    for (i = 4; index < i; i--) {
        table[i] = table[i - 1];
        markSaveRange((s32) &table[i], 0x10);
        if (bytes != NULL) {
            bytes[i] = bytes[i - 1];
        }
    }
    setSaveEntryBits(&table[index], kind, slot, size);
    if (bytes != NULL) {
        bytes[index] = value;
    }
}
