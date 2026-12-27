#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK pruneSceneEntries();                            /* extern */
M2C_UNK resetSceneVars();                            /* extern */
M2C_UNK resetBankState();                            /* extern */
M2C_UNK pollLoadDone(M2C_UNK);                     /* extern */
M2C_UNK initActorPool();                            /* extern */
M2C_UNK dialogInit();                            /* extern */
extern volatile u16 gPendingRdpTasks;
extern u8 trackLoadEnabled;
extern s8 D_800E46D4;
extern M2C_UNK gAssetBankItems;
extern s8 gAssetBankCount;
extern M2C_UNK gBankTable;
extern M2C_UNK gPoolBlockTable;
extern M2C_UNK gBankNameIndexTable;

/* Resets the scene: waits for the hardware flag at 0x80001400, clears the four 0x200-byte tables and the dialog and related state, and runs extra reset steps depending on the low byte of resetMode. */ void resetSceneState(s32 resetMode) {
    s32 modeByte;

    pollLoadDone(1);
    do {

    } while (gPendingRdpTasks != 0);
    gAssetBankCount = 0;
    modeByte = resetMode & 0xFF;
    if (modeByte != 0) {
        resetSceneVars();
    }
    dialogInit();
    pruneSceneEntries();
    initActorPool();
    memset(&gPoolBlockTable, 0, 0x200);
    memset(&gBankNameIndexTable, 0, 0x200);
    memset(&gAssetBankItems, 0, 0x200);
    memset(&gBankTable, 0, 0x200);
    if ((modeByte == 0) && (trackLoadEnabled != 0)) {
        resetBankState();
    }
    D_800E46D4 = 0;
}

