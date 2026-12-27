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

u8 setActiveEntryIndex(u8); /* matched callee */
s16 getCenteredTextX(s32, s32); /* matched callee */
void applyValueByMode(s16, s16, s32); /* matched callee */
void updatePakSaveSlots(s32);
M2C_UNK loadColorRow(M2C_UNK);                     /* extern */
s32 updateMenuCarousel(M2C_UNK, M2C_UNK, M2C_UNK, s32 *); /* extern */
extern s16 gMenuCardCursor;
extern s32 menuPageStateInitialized;
extern s32 menuBackFlag;
extern s32 gMenuPage;
extern M2C_UNK gMenuPageLabelTextIds[];
extern M2C_UNK D_800D476C;
extern s32 nextMenuState;
extern s8 gSavedMenuPage;
extern s8 gMenuResetPending;

/* Runs one frame of the paged menu: the first active frame sets up page 3, and later frames handle page left/right and the back and confirm inputs. */ void updateMenuPageState(s32 isActive) {
    s32 navParams[3];
    s32 navInput;
    s32 prevPage;
    s32 nextPage;

    {
    __builtin_memcpy(navParams, &D_800D476C, 12);
    }
    if (isActive == 0) {
        menuPageStateInitialized = 0;
        gMenuResetPending = 1;
        gSavedMenuPage = (s8) gMenuPage;
        return;
    }
    if (menuPageStateInitialized == 0) {
        gMenuPage = 3;
        updateMenuCarousel(1, 0, 3, navParams);
        gMenuPage = 0;
        gMenuCardCursor = 0;
        menuPageStateInitialized = 1;
        return;
    }
    updatePakSaveSlots(1);
    setActiveEntryIndex(2U);
    loadColorRow(1);
    applyValueByMode(getCenteredTextX(gMenuPageLabelTextIds[gMenuPage], 0xEE), 0x64, gMenuPageLabelTextIds[gMenuPage]);
    navInput = updateMenuCarousel(0, 0, 3, navParams);
    switch (navInput) {
    case 6:
        prevPage = gMenuPage - 1;
        gMenuPage = prevPage;
        if (prevPage < 0) {
            gMenuPage = 2;
            return;
        }
    default:
        return;
    case 7:
        nextPage = gMenuPage + 1;
        gMenuPage = nextPage;
        if (nextPage >= 3) {
            gMenuPage = 0;
            return;
        }
        break;
    case 1:
    case 2:
        if (menuBackFlag != 0) {
            nextMenuState = 0;
            menuBackFlag = 0;
            return;
        }
block_13:
        nextMenuState = 4;
        break;
    case 3:
        goto block_13;
    }
}

