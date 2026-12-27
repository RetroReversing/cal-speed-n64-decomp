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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void playMenuSound(s32);
void markSaveRange(s32, s32);
M2C_UNK initSaveSlotList();
M2C_UNK func_80068730(M2C_UNK);
extern M2C_UNK gSaveSlotBuffers;
extern s32 menuMode;
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s16 menuCursorIndex;
extern s16 D_800E218E;
extern u8 gSaveEntryIndices[];
extern M2C_UNK gSaveSlotMenu;
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern s16 playerCount;
extern s16 gPendingSaveRecs;
extern s16 gPendingSaveSlots;
extern u16 gPadButtons;

/* Handles input on the delete-save confirmation menu: L/R toggles the confirm choice, A deletes the selected slot if confirmed, and the cancel buttons leave the menu. */ void updateDeleteSaveMenu(void) {
    M2C_UNK *__base_D_80023600;
    M2C_UNK nextMenuState;
    s32 pendingIdx;
    u16 padButtons;
    u16 padButtonsNow;
    void *slotRecord;

    (void)*(vu16 *)&gPadButtons;
    if (*(u8 *) ((u8 *) &gSaveSlotMenu + (((menuCursorIndex << 1) + menuCursorIndex) << 1)) == 0) {
        func_80068730(0xB);
    }
    padButtons = buttonsPressed[padIndex].f0;
    if (((buttonsPressed[padIndex].f0) & 0x200) || (padButtons & 0x100)) {
        playMenuSound(0x5A);
        deleteConfirmToggle = deleteConfirmToggle == 0;
    }
    padButtonsNow = buttonsPressed[padIndex].f0;
    if (padButtonsNow & 0x8000) {
        playMenuSound(0x58);
        if (deleteConfirmToggle != 0) {
            __base_D_80023600 = &gSaveSlotBuffers;
            slotRecord = (menuCursorIndex * 0x2300) + ((char *)__base_D_80023600 + 0x5A0) + (*(s16 *) ((u8 *) gSaveEntryIndices + (D_800E218E * 2)) * 0x5DC);
            M2C_FIELD(slotRecord, u8 *, 1) = (u8) (M2C_FIELD(slotRecord, u8 *, 1) & 0xFE);
            markSaveRange((s32) (slotRecord + 1), 1);
            pendingIdx = 0;
            if (pendingIdx < playerCount) {
                do {
                    if ((*(&gPendingSaveSlots + pendingIdx) == menuCursorIndex) && (*(&gPendingSaveRecs + pendingIdx) == ((s16 *)gSaveEntryIndices)[D_800E218E])) {
                        *(&gPendingSaveSlots + pendingIdx) = -1;
                    }
                    pendingIdx += 1;
                } while (pendingIdx < playerCount);
            }
            if (menuMode == 4) {
                gMenuButtonPressed = 1;
                return;
            }
            initSaveSlotList();
            nextMenuState = 7;
            goto block_19;
        }
        goto block_18;
    }
    if (padButtonsNow & 0x5000) {
        playMenuSound(0x56);
block_18:
        nextMenuState = 5;
block_19:
        func_80068730(nextMenuState);
    }
}

