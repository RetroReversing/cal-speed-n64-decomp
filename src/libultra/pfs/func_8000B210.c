#include "common.h"

s32 __osClearPage(u8 *, s32, s32, u8);
/* Finds free pages in the page table (value 3 = free), links them into a chain, clears each page, and reports the first and last page used. pagesWanted is how many pages to find; bank is written to each page's header. Returns 0 or an error from __osClearPage. */
s32 __osPfsDeclearPage(u8 *pfs, u16 *pageTable, s32 pagesWanted, s32 *firstPage, u8 bank, s32 *pagesFound, s32 *lastPage) {
    u8 pageData[0x20];
    s32 ret;
    s32 start;
    s32 i;
    s32 prev;
    s32 first;
    s32 k;

    ret = 0;
    start = 1;
    if (bank == 0) {
        start = *(s32 *)(pfs + 0x60);
    }
    i = start;
    for (; i < 0x80; i++) {
        if (pageTable[i] == 3) {
            break;
        }
    }
    if (i == 0x80) {
        *firstPage = -1;
        return ret;
    }
    for (k = 0x1F; k >= 0; k--) {
        pageData[k] = 0;
    }
    *pagesFound = 1;
    prev = i;
    first = prev;
    i = prev + 1;
    if (*pagesFound < pagesWanted && i < 0x80) {
        do {
            if (pageTable[i] == 3) {
                u8 *entry = (u8 *)(pageTable + prev);
                entry[0] = bank;
                entry[1] = i;
                ret = __osClearPage(pfs, prev, (s32)pageData, bank & 0xFF);
                if (ret != 0) {
                    return ret;
                }
                (*pagesFound)++;
                prev = i;
            }
            i++;
        } while (*pagesFound < pagesWanted && i < 0x80);
    }
    *firstPage = first;
    if (i == 0x80 && *pagesFound < pagesWanted) {
        *lastPage = prev;
        return ret;
    }
    {
        u16 *last = pageTable + prev;
        *last = 1;
    }
    ret = __osClearPage(pfs, prev, (s32)pageData, bank);
    *lastPage = 0;
    return ret;
}
