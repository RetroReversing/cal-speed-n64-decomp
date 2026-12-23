#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsFileState();
void pakMutexUnlock();
s32 pakMutexLock();
extern char pakFileStates[];
extern char saveSlotStatus[];

/* Reads the 16 file entries of controller pak slot into stateBuf (0x20 bytes each), recording each slot's status and clearing entries with an error. */ void readPakFileStates(s32 slot, s32 *stateBuf) {
    char *entry;
    s32 fileNo;
    s8 status;

    entry = stateBuf;
    pakMutexLock();
    fileNo = 0;
    do {
        status = osPfsFileState((slot * 0x68) + pakFileStates, fileNo, entry);
        *(saveSlotStatus + slot) = status;
        if (status == 5) {
            *(saveSlotStatus + slot) = 0;
            *(s32 *)entry = 0;
        } else if (status != 0) {
            *(s32 *)entry = 0;
        }
        fileNo += 1;
        entry += 0x20;
    } while (fileNo < 0x10);
    pakMutexUnlock();
}

