#include "common.h"

s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);
typedef struct {
    u32 unk0;
    u8 pad[0x5C];
    s32 unk60;
    u8 unk64;
} S0A900;

s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);

/* Counts the free controller-pak pages by scanning the inode table page by page; the byte count goes to freeBytes. Returns 0 on success or an error code. */
s32 osPfsFreeBlocks(S0A900 *pfs, s32 *freeBytes) {
    u16 inodeBuf[128];
    u32 pageIndex;
    s32 idx;
    s32 startIndex;
    u32 page;
    u32 freePages;
    s32 ret;

    freePages = 0;
    if ((pfs->unk0 & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    pageIndex = 0;
    if (freePages < pfs->unk64) {
        do {
            page = pageIndex & 0xFF;
            ret = __osPfsRWInode(pfs, inodeBuf, 0, page);
            if (ret != 0) {
                return ret;
            }
            startIndex = page ? 1 : pfs->unk60;
            for (idx = startIndex; idx < 0x80; idx++) {
                freePages += (inodeBuf[idx] == 3);
            }
            pageIndex++;
        } while ((pageIndex & 0xFF) < pfs->unk64);
    }
    *freeBytes = freePages << 8;
    return 0;
}
