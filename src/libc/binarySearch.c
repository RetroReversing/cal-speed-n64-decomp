#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Binary-searches a sorted array of count elements of the given size for key, ordering by compare (negative, zero or positive as in qsort); returns the matching element's address, or 0 if absent. */
u32 binarySearch(s32 key, u32 base, u32 count, s32 size, s32 (*compare)(s32, u32)) {
    u32 half;
    u32 mid;
    u32 end;
    u32 oddCount;
    s32 cmp;

    if (count == 0 || size == 0) {
        return 0;
    }
    end = base + count * size;
    while (count != 0) {
        half = count >> 1;
        mid = base + half * size;
        cmp = compare(key, mid);
        if (cmp < 0) {
            count = half;
        } else if (cmp > 0) {
            base = mid + size;
            oddCount = count & 1;
            count = half - (oddCount == 0);
        } else {
            return mid;
        }
    }
    if (base < end) {
        if (compare(key, base) == 0) {
            return base;
        }
    }
    return 0;
}
