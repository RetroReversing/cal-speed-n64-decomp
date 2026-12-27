#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    s16 tint;
    u8 pad10[0x8];
    s8 flag;
    u8 pad19[0x13];
    u32 kind;
} TintActor;

void refreshActorDisplay(void *);
extern s32 gPlayerTintModes[2];
extern s32 gPlayerCharacters[];
extern s32 gPlayerTintTable[][4][17];
extern s8 gPlayerPaletteSlotsA[][21];
extern s8 gPlayerSlotIdsB[][21];
extern s32 gTintPalette[];

#define FLAG(p, a, b) actor->flag = (gPlayerTintModes[p] == (a) || gPlayerTintModes[p] == (b)) ? -1 : 0x80
#define SLOT(p) ((gPlayerTintModes[p] >= 12) ? gPlayerSlotIdsB[p][gPlayerTintTable[p][gPlayerCharacters[p]][0] % 21] \
                                       : gPlayerPaletteSlotsA[p][gPlayerTintTable[p][gPlayerCharacters[p]][0] % 21])
#define RED(p, base) slot = SLOT(p); c = (u32) (gTintPalette[slot] & 0xF800) >> 5; tint = c / 31 + (base)
#define GREEN(p, base) slot = SLOT(p); c = gTintPalette[slot] & 0x7C0; tint = c / 31 + (base)
#define BLUE(p, base) slot = SLOT(p); c = (gTintPalette[slot] & 0x3E) << 5; tint = c / 31 + (base)

/* Sets the tint actor's flag and colour tint for its kind, using each player's selected car colours from the palette, then refreshes the actor's display. */ s32 updateActorPlayerTint(TintActor *actor) {
    s32 slot;
    s32 c;
    s16 tint;

    switch (actor->kind) {
    case 0: FLAG(0, 9, 13); break;
    case 1: RED(0, 0xD2); actor->tint = tint; break;
    case 2: FLAG(0, 10, 14); break;
    case 3: GREEN(0, 0xD2); actor->tint = tint; break;
    case 4: FLAG(0, 11, 15); break;
    case 5: BLUE(0, 0xD2); actor->tint = tint; break;
    case 16: FLAG(0, 9, 13); break;
    case 17: RED(0, 0x49); actor->tint = tint; break;
    case 18: FLAG(0, 10, 14); break;
    case 19: GREEN(0, 0x49); actor->tint = tint; break;
    case 20: FLAG(0, 11, 15); break;
    case 21: BLUE(0, 0x49); actor->tint = tint; break;
    case 32: FLAG(1, 9, 13); break;
    case 33: RED(1, 0xDF); goto store;
    case 34: FLAG(1, 10, 14); break;
    case 35: GREEN(1, 0xDF); goto store;
    case 36: FLAG(1, 11, 15); break;
    case 37: BLUE(1, 0xDF);
    store:
        actor->tint = tint;
        break;
    }
    refreshActorDisplay(actor);
    return 1;
}

