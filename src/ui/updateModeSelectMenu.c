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

void playMenuSound(s32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
void setMenuSlotEntry(s32, s32, s32); /* matched callee */
M2C_UNK acquireSlot(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK releaseEntryTable();                            /* extern */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuItemHighlight(s32, M2C_UNK);                /* extern */
M2C_UNK setMenuSlotsForState(s32);                         /* extern */
extern s32 menuOpen;
extern s32 highlightDrawn;
extern s32 menuExitRequested;
extern s32 menuItemCount;
extern u16 buttonsPressed;
extern s32 menuSelection;
extern s8 D_801410D8;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern s32 nextMenuState;
extern s8 gMirrorMode;
extern s8 gSplitTimingOff;

/* Runs the mode-select menu each frame: moves the highlight with up/down, plays sounds, and applies the chosen mode on A or leaves on B. */ void updateModeSelectMenu(s32 menuVisible) {
    s32 prevItemDown;
    s32 prevItemUp;

    if (menuVisible != 0) {
        if (menuOpen == 0) {
            gMirrorMode = 0;
            setMenuSlotsForState(nextMenuState);
            highlightDrawn = 0;
            menuExitRequested = 0;
            menuSelection = 0;
            acquireSlot(0xA, 0);
            menuOpen = 1;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() == 0) {
            if (menuExitRequested != 0) {
                releaseEntryTable();
                nextMenuState = 1;
                gSplitTimingOff = 2;
                menuOpen = 0;
                return;
            }
            if (highlightDrawn == 0) {
                setMenuItemHighlight(menuSelection, 1);
                highlightDrawn = 1;
            }
            if (buttonsPressed & 0x4000) {
                playMenuSound(0x56);
                setMenuItemHighlight(menuSelection, 0);
                nextMenuState = 2;
                menuOpen = 0;
                return;
            }
            if (buttonsPressed & 0x8000) {
                playMenuSound(0x58);
                setMenuItemHighlight(menuSelection, 0);
                switch (menuSelection) {
                case 0:
                    setMenuItemHighlight(0, 0);
                    setMenuSlotEntry(0, 4, 0);
                    setMenuSlotEntry(1, 4, 6);
                    if (playerCount == 1) {
                        setMenuSlotEntry(2, 4, 0xC);
                    }
                    gRacerSelectMode = 0;
                    menuExitRequested = 1;
                    return;
                case 1:
                    setMenuItemHighlight(1, 0);
                    setMenuSlotEntry(0, 4, 0);
                    setMenuSlotEntry(1, 4, 6);
                    if (playerCount == 1) {
                        setMenuSlotEntry(2, 4, 0xC);
                    }
                    gRacerSelectMode = 2;
                    menuExitRequested = 1;
                    return;
                case 2:
                    gRacerSelectMode = 1;
                    D_801410D8 = 0;
                    menuOpen = 0;
                    nextMenuState = 0xC;
                    return;
                default:
                    setMenuItemHighlight(menuSelection, 1);
                    return;
                }
            }
            if (buttonsPressed & 0x400) {
                playMenuSound(0x54);
                prevItemDown = menuSelection;
                menuSelection = prevItemDown + 1;
                setMenuItemHighlight(prevItemDown, 0);
                if (menuSelection >= menuItemCount) {
                    menuSelection = 0;
                }
                setMenuItemHighlight(menuSelection, 1);
            }
            if (buttonsPressed & 0x800) {
                playMenuSound(0x52);
                prevItemUp = menuSelection;
                menuSelection = prevItemUp - 1;
                setMenuItemHighlight(prevItemUp, 0);
                if (menuSelection < 0) {
                    menuSelection = menuItemCount - 1;
                }
                setMenuItemHighlight(menuSelection, 1);
            }
        }
    }
}

