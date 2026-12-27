#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
extern s32 p2SelectMenuInitialized;
extern u16 buttonsPressed;
extern u8 screenMode;
extern M2C_UNK p2StartLabel;
extern M2C_UNK p2NocLabel;
extern s32 cursorHighlighted;
extern s32 menuCursor;
extern void *startOption;
extern void *nocOption;
extern s32 p2Choice;
extern u8 p2ModeFlag;
extern s32 nextMenuState;
/* Two-player select menu, run each frame while isActive is set. Up/down move the cursor between
 * the two entries, A confirms (or backs out), B returns to the previous screen. */
void updateP2SelectMenu(s32 isActive) {
    s32 oldCursorDown;
    s32 oldCursorUp;
    void *startObj;
    void *nocObj;

    if (isActive != 0) {
        if (p2SelectMenuInitialized == 0) {
            startObj = spawnActor(&p2StartLabel, 0x82, 0x5A);
            startOption = startObj;
            M2C_FIELD(startObj, s8 *, 0x1A) = 1;
            refreshActorDisplay(startOption);
            nocObj = spawnActor(&p2NocLabel, 0x82, 0x5A);
            nocOption = nocObj;
            M2C_FIELD(nocObj, s8 *, 0x1A) = 1;
            refreshActorDisplay(nocOption);
            setMenuSlotsForState(0x3E7);
            cursorHighlighted = 0;
            menuCursor = 0;
            p2SelectMenuInitialized = 1;
            return;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() == 0) {
            if (cursorHighlighted == 0) {
                setMenuItemHighlight(menuCursor, 1);
                cursorHighlighted = 1;
            }
            if ((screenMode == 5) && (menuCursor == 1)) {
                enterTwoPlayerMode();
                if (p2ModeFlag == 0) {
                    M2C_FIELD(nocOption, s8 *, 0x1A) = 0;
                    refreshActorDisplay(nocOption);
                    M2C_FIELD(startOption, s8 *, 0x1A) = 1;
                } else {
                    M2C_FIELD(nocOption, s8 *, 0x1A) = 1;
                    refreshActorDisplay(nocOption);
                    M2C_FIELD(startOption, s8 *, 0x1A) = 0;
                }
            } else {
                M2C_FIELD(nocOption, s8 *, 0x1A) = 1;
                refreshActorDisplay(nocOption);
                M2C_FIELD(startOption, s8 *, 0x1A) = 1;
            }
            refreshActorDisplay(startOption);
            if (buttonsPressed & 0x8000) {
                playMenuSound(0x58);
                if ((menuCursor != 1) || (screenMode != 5)) {
                    p2Choice = menuCursor;
                    nextMenuState = 6;
                    M2C_FIELD(nocOption, s8 *, 0x1A) = 1;
                    refreshActorDisplay(nocOption);
                    M2C_FIELD(startOption, s8 *, 0x1A) = 1;
                    refreshActorDisplay(startOption);
                    goto block_16;
                }
            } else {
block_16:
                if (buttonsPressed & 0x4000) {
                    playMenuSound(0x56);
                    freeActor(startOption);
                    freeActor(nocOption);
                    setMenuItemHighlight(menuCursor, 0);
                    nextMenuState = 4;
                    p2SelectMenuInitialized = 0;
                    return;
                }
                if (buttonsPressed & 0x400) {
                    playMenuSound(0x54);
                    oldCursorDown = menuCursor;
                    menuCursor = oldCursorDown + 1;
                    setMenuItemHighlight(oldCursorDown, 0);
                    if (menuCursor >= 2) {
                        menuCursor = 0;
                    }
                    setMenuItemHighlight(menuCursor, 1);
                }
                if (buttonsPressed & 0x800) {
                    playMenuSound(0x52);
                    oldCursorUp = menuCursor;
                    menuCursor = oldCursorUp - 1;
                    setMenuItemHighlight(oldCursorUp, 0);
                    if (menuCursor < 0) {
                        menuCursor = 1;
                    }
                    setMenuItemHighlight(menuCursor, 1);
                }
            }
        }
    }
}

