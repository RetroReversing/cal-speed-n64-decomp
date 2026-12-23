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

M2C_UNK playMenuSound(M2C_UNK);                     /* extern */
M2C_UNK setVertexAnimPlaying(M2C_UNK);                     /* extern */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuItemHighlight(s32, M2C_UNK);                /* extern */
M2C_UNK setMenuSlotsForState(s32);                         /* extern */
extern s32 gOptionMenuActive;
extern s32 gOptionMenuHighlightSet;
extern u16 buttonsPressed;
extern s32 gOptionMenuCursor;
extern s32 nextMenuState;

/* Runs the two-option menu each frame: sets up its slots on first use, moves the cursor with left/right, plays sounds, and on A picks the highlighted option (0 goes to state 5, 1 to state 9) or on B leaves the menu. */ void updateOptionMenu(s32 menuVisible) {
    s32 prevCursor;
    s32 prevCursorLeft;

    if (menuVisible != 0) {
        if (gOptionMenuActive == 0) {
            setMenuSlotsForState(nextMenuState);
            gOptionMenuHighlightSet = 0;
            gOptionMenuCursor = 0;
            gOptionMenuActive = 1;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() == 0) {
            if (gOptionMenuHighlightSet == 0) {
                setMenuItemHighlight(gOptionMenuCursor, 1);
                gOptionMenuHighlightSet = 1;
            }
            if (buttonsPressed & 0x4000) {
                playMenuSound(0x56);
                setMenuItemHighlight(gOptionMenuCursor, 0);
                nextMenuState = 0;
                gOptionMenuActive = 0;
                return;
            }
            if (buttonsPressed & 0x8000) {
                playMenuSound(0x58);
                switch (gOptionMenuCursor) {
                case 0:
                    setMenuItemHighlight(0, 0);
                    nextMenuState = 5;
                    gOptionMenuActive = 0;
                    break;
                case 1:
                    nextMenuState = 9;
                    break;
                default:
                    setMenuItemHighlight(gOptionMenuCursor, 1);
                    return;
                }
            }
            if (buttonsPressed & 0x400) {
                playMenuSound(0x54);
                prevCursor = gOptionMenuCursor;
                gOptionMenuCursor = prevCursor + 1;
                setMenuItemHighlight(prevCursor, 0);
                if (gOptionMenuCursor >= 2) {
                    gOptionMenuCursor = 0;
                }
                setMenuItemHighlight(gOptionMenuCursor, 1);
            }
            if (buttonsPressed & 0x800) {
                playMenuSound(0x52);
                prevCursorLeft = gOptionMenuCursor;
                gOptionMenuCursor = prevCursorLeft - 1;
                setMenuItemHighlight(prevCursorLeft, 0);
                if (gOptionMenuCursor < 0) {
                    gOptionMenuCursor = 1;
                }
                setMenuItemHighlight(gOptionMenuCursor, 1);
            }
        }
    }
}

