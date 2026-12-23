#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Adds delta to a list header's running total (when its flag byte is non-negative), then to every entry in the list. The count is a u16 at +0x20, the flag a byte at +0x23, the total at +0x24, the entries from +0x28. */
void addToEntryList(void *list, s32 delta) {
    s32 *entry;
    s32 count;
    count = *(u16 *)((s8 *)list + 0x20);
    if (*(s8 *)((s8 *)list + 0x23) >= 0) {
        *(s32 *)((s8 *)list + 0x24) += delta;
    }
    entry = (s32 *)((s8 *)list + 0x28);
    while (count-- > 0) {
        *entry += delta;
        entry++;
    }
}

