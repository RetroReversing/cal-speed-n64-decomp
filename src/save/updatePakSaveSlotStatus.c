#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_8000B470();
s32 func_8000BD40();
s32 initSaveSlotDefaults();
extern char pakFileStates[];
extern s8 saveSlotFileNo[];
extern char D_800E1EE0[];
extern char D_800E1EE4[];
extern char D_800E1EE8[];
extern s8 saveSlotStatus[];

/* Refreshes a pak save slot's status from its file state and table entries, returning the first nonzero result. Once both checks pass, a slot that points at fileNo is cleared and initSaveSlotDefaults runs. */ /* Refreshes a pak save slot's status from its file state and table entries, returning the first nonzero result. If the slot points at this file and it cannot be read, the slot is cleared. */ s8 updatePakSaveSlotStatus(s32 slot, s32 fileNo) {
    s8 status;
    void *pakFile;
    s32 entryOffset;

    pakFile = (slot * 0x68) + pakFileStates;
    entryOffset = fileNo << 5;
    status = saveSlotStatus[slot] = func_8000BD40(pakFile, fileNo, entryOffset + D_800E1EE0);
    if (status != 0) {
        return status;
    }
    status = saveSlotStatus[slot] = func_8000B470(pakFile, *(u16 *)(D_800E1EE8 + entryOffset), *(s32 *)(D_800E1EE4 + entryOffset), entryOffset + (D_800E1EE0 + 0xE), entryOffset + (D_800E1EE0 + 0xA));
    if (status != 0) {
        return status;
    }
    if (fileNo != saveSlotFileNo[slot]) {
        return 0;
    }
    saveSlotFileNo[slot] = -1;
    initSaveSlotDefaults(slot);
    return 0;
}

