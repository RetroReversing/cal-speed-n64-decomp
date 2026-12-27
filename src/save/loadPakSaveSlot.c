#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_8000AE80();
s32 osPfsReadWriteFile();
s32 updateSaveChecksum();
s32 initSaveSlotDefaults();
s32 freeSaveBlocks();
s32 osWritebackDCache();
extern char gSaveSlotBuffers[];
extern char D_80061920[];
extern char D_80061930[];
extern char pakFileStates[];
extern char saveSlotFileNo[];
extern s32 gPakFileNo;
extern char saveSlotStatus[];
extern char gSaveSlotLoaded[];

/* Allocates the controller pak file for a save slot and reads its 0x2300-byte save into that slot's buffer; returns 0 on success or the pak error code. */ s8 loadPakSaveSlot(s32 slot) {
    s8 allocResult;
    s8 readResult;
    void *saveBuf;
    void *pfsHandle;
    char *fileState;

    fileState = (slot * 0x68) + pakFileStates;
    pfsHandle = fileState;
    gPakFileNo = -1;
    *(saveSlotFileNo + slot) = -1;
    allocResult = func_8000AE80(pfsHandle, 0x3544, 0x4E434C45, D_80061920, D_80061930, 0x2300, &gPakFileNo);
    *(saveSlotStatus + slot) = allocResult;

    if (allocResult == 0) {
        initSaveSlotDefaults(slot);
        saveBuf = (slot * 0x2300) + ((char *)gSaveSlotBuffers + 0x10);
        updateSaveChecksum(saveBuf, 0x58F);
        osWritebackDCache(saveBuf, 0x2300);
        readResult = osPfsReadWriteFile(pfsHandle, gPakFileNo, 1, 0, 0x2300, saveBuf);
        *(saveSlotStatus + slot) = readResult;

        if (readResult == 0) {
            freeSaveBlocks(saveBuf, 0x2300);
            *(gSaveSlotLoaded + slot) = 1;
            *(saveSlotFileNo + slot) = (s8) gPakFileNo;
            return 0;
        }
        return readResult;
    }
    return allocResult;
}

