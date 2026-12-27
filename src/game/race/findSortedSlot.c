#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void unpackTimeWord(void *, u32 *, u32 *, u32 *);

/* Walks up to five sorted 16-byte records from table and returns the index of the first one not below (keyA, keyB, keyC), or of the first empty record; returns -1 for an all-zero key or when the table is full. */
s32 findSortedSlot(u32 keyA, u32 keyB, u32 keyC, void *table) {
    u32 recA;
    u32 recB;
    u32 recC;
    s16 index;
    char *rec;

    if (keyA == 0 && keyB == 0 && keyC == 0) {
        return -1;
    }
    index = 0;
    rec = table;
    for (;;) {
        unpackTimeWord(rec, &recA, &recB, &recC);
        if (recA == 0 && recB == 0 && recC == 0) {
            return index;
        }
        if (keyA < recA) {
            return index;
        }
        if (recA == keyA) {
            if (keyB < recB) {
                return index;
            }
            if (recB == keyB && !(recC < keyC)) {
                return index;
            }
        }
        index = index + 1;
        do { do { do { if (index >= 5) {
            return -1;
        } } while (0); } while (0); } while (0);
        rec += 0x10;
    }
}
