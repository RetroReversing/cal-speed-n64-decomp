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

M2C_UNK updateSaveSlotMenuInput();                            /* extern */
M2C_UNK menuHandleToggleOption();                            /* extern */
M2C_UNK updateMenuNavigation();                            /* extern */
M2C_UNK menuHandleCursorButtons();                            /* extern */
M2C_UNK menuHandleToggleOptionExit();                            /* extern */
M2C_UNK updateMenuCursorInput();                            /* extern */
M2C_UNK updateDeleteSaveMenu();                            /* extern */
M2C_UNK updateNameEntryInput();                            /* extern */
M2C_UNK menuHandleInput();                            /* extern */
M2C_UNK pollMenuButtonsAndSetState();                            /* extern */
M2C_UNK pollMenuButtons();                            /* extern */
M2C_UNK pollMenuConfirmButton();                            /* extern */
M2C_UNK checkMenuAPress();                            /* extern */
M2C_UNK menuStateToggleButtons();                            /* extern */
M2C_UNK menuToggleInputStep();                            /* extern */
M2C_UNK updateMenuButtons();                            /* extern */
M2C_UNK handleMenuButtons();                            /* extern */
M2C_UNK handleOptionMenuInput();                            /* extern */
M2C_UNK pollMenuToggleInput();                            /* extern */
M2C_UNK menuHandleSaveSlotButtons();                            /* extern */
M2C_UNK pollMenuToggleInputAlt();                            /* extern */
M2C_UNK updateMenuToggle();                            /* extern */
M2C_UNK pollSaveSlotChanges();                            /* extern */
extern u8 gDeleteConfirmOpen;
extern u32 screenState;
extern s32 nextMenuState;

extern u8 gPadButtons[];
/* Runs the input handler for the current menu screen (screenState) once per frame, after a pre-check that may leave the current menu; screens with no handler just return. */ void dispatchMenuInput(void) {
    (void)*(vu16 *)gPadButtons;
    if (((nextMenuState == 0xE) && (gDeleteConfirmOpen == 0)) || ((u32) (screenState - 0x11) >= 2U)) {
        pollSaveSlotChanges();
    }
    switch (screenState) {
    case 0:
        updateSaveSlotMenuInput();
        return;
    case 8:
        menuHandleInput();
        return;
    case 1:
        menuHandleToggleOption();
        return;
    case 2:
        updateMenuNavigation();
        return;
    case 3:
        menuHandleCursorButtons();
        return;
    case 4:
        menuHandleToggleOptionExit();
        return;
    case 5:
        updateMenuCursorInput();
        return;
    case 6:
        updateDeleteSaveMenu();
        return;
    case 7:
        updateNameEntryInput();
        return;
    case 9:
        pollMenuButtonsAndSetState();
        return;
    case 10:
        menuStateToggleButtons();
        return;
    case 11:
        menuToggleInputStep();
        return;
    case 12:
        updateMenuButtons();
        return;
    case 13:
        handleMenuButtons();
        return;
    case 14:
        handleOptionMenuInput();
        return;
    case 15:
        pollMenuToggleInput();
        return;
    case 16:
        menuHandleSaveSlotButtons();
        return;
    case 17:
        pollMenuToggleInputAlt();
        return;
    case 18:
        updateMenuToggle();
        return;
    case 20:
        pollMenuConfirmButton();
        return;
    case 21:
        pollMenuButtons();
        return;
    case 22:
        checkMenuAPress();
        /* fallthrough */
    default:
        return;
    }
}

