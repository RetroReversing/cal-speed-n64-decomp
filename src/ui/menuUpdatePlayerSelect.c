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
void queueMessage40(void); /* matched callee */
void beginSceneLoad(void); /* matched callee */
void releaseHeldActorAndSlot(void); /* matched callee */
void startCountdown(f32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
void setMenuSlotEntry(s32, s32, s32); /* matched callee */
void refreshActorDisplay(void *); /* matched callee */
M2C_UNK enterTwoPlayerMode();                            /* extern */
M2C_UNK setSlotValue(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK releaseEntryTable();                            /* extern */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuItemHighlight(s32, M2C_UNK);                /* extern */
M2C_UNK setMenuSlotsForState(s32);                         /* extern */
M2C_UNK freeActor(void *);                      /* extern */
void *spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
extern s32 p2SelectActive;
extern s32 p2HighlightSet;
extern s32 p2ModeConfirmed;
extern s8 D_800954D1;
extern u16 buttonsPressed;
extern u8 screenMode;
extern M2C_UNK p2StartLabel;
extern M2C_UNK p2NocLabel;
extern s32 p2MenuCursor;
extern void *p2StartLabelObj;
extern void *p2NocLabelObj;
extern u8 p2ModeFlag;
extern s16 playerCount;
extern s32 nextMenuState;

/* Runs the 1P/2P start select menu each frame: on first use it spawns the P2START and P2NOC labels, moves the cursor with up/down, and on A or Start confirms the highlighted choice. */ void menuUpdatePlayerSelect(s32 selectActive) {
    s32 prevCursorDown;
    s32 prevCursorUp;
    void *p2StartObj;
    void *p2NocObj;

    if (selectActive != 0) {
        if (p2SelectActive == 0) {
            p2StartObj = spawnActor(&p2StartLabel, 0x82, 0x5A);
            p2StartLabelObj = p2StartObj;
            M2C_FIELD(p2StartObj, s8 *, 0x1A) = 1;
            refreshActorDisplay(p2StartLabelObj);
            p2NocObj = spawnActor(&p2NocLabel, 0x82, 0x5A);
            p2NocLabelObj = p2NocObj;
            M2C_FIELD(p2NocObj, s8 *, 0x1A) = 1;
            refreshActorDisplay(p2NocLabelObj);
            setMenuSlotsForState(nextMenuState);
            p2HighlightSet = 0;
            p2ModeConfirmed = 0;
            p2MenuCursor = 0;
            startCountdown(4.0f);
            p2SelectActive = 1;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() == 0) {
            if (p2ModeConfirmed != 0) {
                freeActor(p2NocLabelObj);
                freeActor(p2StartLabelObj);
                if (p2MenuCursor == 3) {
                    nextMenuState = p2MenuCursor;
                } else {
                    releaseEntryTable();
                    setVertexAnimPlaying(0);
                    queueMessage40();
                    releaseHeldActorAndSlot();
                    beginSceneLoad();
                    setSlotValue(-1, 0);
                    D_800954D1 = 5;
                    screenMode = 5;
                    nextMenuState = 0x11;
                }
                p2SelectActive = 0;
                return;
            }
            if (p2HighlightSet == 0) {
                setMenuItemHighlight(p2MenuCursor, 1);
                p2HighlightSet = 1;
            }
            if ((screenMode == 5) && (p2MenuCursor == 1)) {
                enterTwoPlayerMode();
                if (p2ModeFlag == 0) {
                    M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 0;
                    refreshActorDisplay(p2NocLabelObj);
                    M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 1;
                } else {
                    M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 1;
                    refreshActorDisplay(p2NocLabelObj);
                    M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 0;
                }
            } else {
                M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 1;
                refreshActorDisplay(p2NocLabelObj);
                M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 1;
            }
            refreshActorDisplay(p2StartLabelObj);
            if (buttonsPressed & 0x4000) {
                playMenuSound(0x56);
                setMenuItemHighlight(p2MenuCursor, 0);
                setMenuSlotEntry(0, 4, 0);
                setMenuSlotEntry(1, 4, 6);
                setMenuSlotEntry(2, 4, 0xC);
                setMenuSlotEntry(3, 4, 0x12);
                p2ModeConfirmed = 1;
            } else if (buttonsPressed & 0x8000) {
                playMenuSound(0x58);
                switch (p2MenuCursor) {
                case 0:
                    setMenuItemHighlight(0, 0);
                    playerCount = 1;
                    nextMenuState = 2;
                    p2SelectActive = 0;
                    break;
                case 1:
                    if (screenMode == 5) {
                        break;
                    }
                    playerCount = 2;
                    setMenuItemHighlight(1, 0);
                    nextMenuState = 2;
                    p2SelectActive = 0;
                    break;
                case 2:
                    setMenuItemHighlight(2, 0);
                    nextMenuState = 4;
                    p2SelectActive = 0;
                    break;
                case 3:
                    setMenuItemHighlight(3, 0);
                    setMenuSlotEntry(0, 4, 0);
                    setMenuSlotEntry(1, 4, 6);
                    setMenuSlotEntry(2, 4, 0xC);
                    setMenuSlotEntry(3, 4, 0x12);
                    p2ModeConfirmed = 1;
                    break;
                default:
                    setMenuItemHighlight(p2MenuCursor, 1);
                    break;
                }
            } else {
                if (buttonsPressed & 0x400) {
                    playMenuSound(0x54);
                    prevCursorDown = p2MenuCursor;
                    p2MenuCursor = prevCursorDown + 1;
                    setMenuItemHighlight(prevCursorDown, 0);
                    if (p2MenuCursor >= 4) {
                        p2MenuCursor = 0;
                    }
                    setMenuItemHighlight(p2MenuCursor, 1);
                    if ((p2MenuCursor == 1) && (screenMode == 5)) {
                        if (p2ModeFlag == 0) {
                            M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 0;
                            refreshActorDisplay(p2NocLabelObj);
                            M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 1;
                        } else {
                            M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 1;
                            refreshActorDisplay(p2NocLabelObj);
                            M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 0;
                        }
                        refreshActorDisplay(p2StartLabelObj);
                    }
                }
                if (buttonsPressed & 0x800) {
                    playMenuSound(0x52);
                    prevCursorUp = p2MenuCursor;
                    p2MenuCursor = prevCursorUp - 1;
                    setMenuItemHighlight(prevCursorUp, 0);
                    if (p2MenuCursor < 0) {
                        p2MenuCursor = 3;
                    }
                    setMenuItemHighlight(p2MenuCursor, 1);
                    if ((p2MenuCursor == 1) && (screenMode == 5)) {
                        if (p2ModeFlag == 0) {
                            M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 0;
                            refreshActorDisplay(p2NocLabelObj);
                            M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 1;
                        } else {
                            M2C_FIELD(p2NocLabelObj, s8 *, 0x1A) = 1;
                            refreshActorDisplay(p2NocLabelObj);
                            M2C_FIELD(p2StartLabelObj, s8 *, 0x1A) = 0;
                        }
                        refreshActorDisplay(p2StartLabelObj);
                    }
                }
            }
        }
    }
}

