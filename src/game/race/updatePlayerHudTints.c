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

void refreshActorDisplay(void *); /* matched callee */
extern s32 gPlayer1PaletteBank;
extern s32 gPlayer2PaletteBank;
extern s32 gPlayer1Character;
extern s32 gPlayer2Character;
extern s32 gPlayer1TintTable;
extern s32 gPlayer2TintTable;
extern void *gHudTintObj;
extern s16 playerCount;
extern u8 gTintPalette[];

/* Rebuilds the R, G and B tint values of each player's HUD object from the
   palette colour of their character, then refreshes the tint sub-objects. */
void updatePlayerHudTints(void) {
    s32 *tintEntry;
    s32 *tintEntry2;
    s32 player2Base;
    s32 paletteIndex;
    s32 baseLevel;
    s16 *tintField;

    if (gPlayer1PaletteBank == 0) {
        paletteIndex = *(&gPlayer1TintTable + gPlayer1Character * 0x11) % 21;
    } else {
        paletteIndex = (*(&gPlayer1TintTable + gPlayer1Character * 0x11) % 21) + 0x15;
    }
    if (playerCount == 1) {
        baseLevel = (*(s16 *)((s8 *)gHudTintObj + 0xE)) + 5;
    } else {
        baseLevel = (*(s16 *)((s8 *)gHudTintObj + 0x4E)) + 0x23;
    }
    tintField = (s16 *)((s8 *)gHudTintObj + 0xCE);
    { u8 *bp = gTintPalette; tintEntry = bp + paletteIndex * 4; }
    (*tintField) = (s16) (baseLevel + ((u32) (*tintEntry & 0xF800) >> 0xA));
    refreshActorDisplay(gHudTintObj + 0xC0);
    (*(s16 *)((s8 *)gHudTintObj + 0x10E)) = (s16) (baseLevel + ((u32) (*tintEntry & 0x7C0) >> 5));
    refreshActorDisplay(gHudTintObj + 0x100);
    (*(s16 *)((s8 *)gHudTintObj + 0x14E)) = (s16) (baseLevel + (*tintEntry & 0x3E));
    refreshActorDisplay(gHudTintObj + 0x140);
    if (playerCount >= 2) {
        player2Base = (*(s16 *)((s8 *)gHudTintObj + 0xE)) + 5;
        if (gPlayer2PaletteBank == 0) {
            paletteIndex = (*(&gPlayer2TintTable + gPlayer2Character * 0x11) % 21) + 0x2A;
        } else {
            paletteIndex = (*(&gPlayer2TintTable + gPlayer2Character * 0x11) % 21) + 0x3F;
        }
        tintField = (s16 *)((s8 *)gHudTintObj + 0x18E);
        { u8 *bp = gTintPalette; tintEntry2 = bp + paletteIndex * 4; }
        (*tintField) = (s16) (player2Base + ((u32) (*tintEntry2 & 0xF800) >> 0xA));
        refreshActorDisplay(gHudTintObj + 0x180);
        (*(s16 *)((s8 *)gHudTintObj + 0x1CE)) = (s16) (player2Base + ((u32) (*tintEntry2 & 0x7C0) >> 5));
        refreshActorDisplay(gHudTintObj + 0x1C0);
        (*(s16 *)((s8 *)gHudTintObj + 0x20E)) = (s16) (player2Base + (*tintEntry2 & 0x3E));
        refreshActorDisplay(gHudTintObj + 0x200);
    }
}

