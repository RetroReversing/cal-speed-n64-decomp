#include "common.h"

s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);
/* Selects a controller pak bank, writes a page's eight blocks from buffer with the bank marker set, then clears the marker. */
void __osClearPage(u8 *pfs, s32 page, s32 buffer, u8 bankMark) {
    s32 i;

    pfs[0x65] = bankMark;
    if (__osPfsSelectBank(pfs) == 0) {
        for (i = 0; i < 8; i++) {
            if (__osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              ((page * 8) + i) & 0xFFFF, (void *)buffer, 0) != 0) {
                break;
            }
        }
        pfs[0x65] = 0;
        __osPfsSelectBank(pfs);
    }
}
