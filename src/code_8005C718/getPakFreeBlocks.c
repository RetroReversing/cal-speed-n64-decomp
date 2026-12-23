#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_8000C110(void *, s32 *);
s32 pakMutexLock(void);
s32 pakMutexUnlock(void);
extern u8 pakFileStates[];

/* Returns the free space on a controller pak slot in 256-byte blocks, rounded up, by locking the pak mutex around osPfsFreeBlocks. */ s32 getPakFreeBlocks(s32 slot) {
    s32 freeBytes;

    pakMutexLock();
    func_8000C110(pakFileStates + slot * 0x68, &freeBytes);
    freeBytes = (freeBytes + 0xFF) >> 8;
    pakMutexUnlock();
    return freeBytes;
}

