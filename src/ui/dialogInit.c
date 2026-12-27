#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned short gScissorInsetX;
extern unsigned short gStickTrimLimitY;
s32 initConeRecord(s32, s32 *, s32 *, f32, s32, f32, f32, f32, f32); /* extern */
s32 setRectRecord();
extern char gMenuListIndex[];
extern f32 gConeAngleDeg;
extern char D_80020AC0[];
extern char D_800D20B0[];
extern char D_800D20D0[];
extern s8 gDialogMode;
extern s8 gDialogActiveBox;
extern s16 D_800F6104;
extern s32 gPoolUsedCount;
extern s32 gRecordCount;
extern char gScissorRect[];
extern f32 D_8013438C;
extern char D_801343A8[];
extern s32 gSlotPoolCount;
extern s32 D_80142088;
extern s32 gNextEntryIndex;
extern s32 gActorSlotCount;

/* Resets the dialog state at boot or scene change: clears the dialog slot table and counters, then lays out the two dialog boxes. */ void dialogInit(void) {
short __repair_constant = -1;

    char *slotPtr;
    s32 saveSlotListCount;
    s16 *slot;

    saveSlotListCount = 1;
    slotPtr = &D_800F6104;
    gRecordCount = 0;
    gNextEntryIndex = __repair_constant;
    D_80142088 = 0;
    gActorSlotCount = 0;
    gPoolUsedCount = 0;
    gSlotPoolCount = 0;
    loop_goto_1:
    {
 do {
        slot = (s16 *)slotPtr;
        *slot = __repair_constant;
        saveSlotListCount -= 1;
        slotPtr -= 2;
    } while (saveSlotListCount >= 0);
    }
    if (0)
    {
        goto loop_goto_1;
    }
    gDialogMode = 1;
    gDialogActiveBox = 0;
    initConeRecord(0, D_800D20B0, gScissorRect, gConeAngleDeg, 0, 320.0f, 240.0f, 160.0f, 120.0f);
    setRectRecord(gScissorRect, gScissorInsetX, gStickTrimLimitY, (u16) ((0x140 - gScissorInsetX) & 0xFFFF), (u16)(0xF0 - gStickTrimLimitY));
    initConeRecord(1, D_800D20D0, D_801343A8, gConeAngleDeg, 0, 320.0f, 120.0f, 160.0f, 180.0f);
    D_8013438C = 1.0f;
}

