#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    u32 flags;
    u8 pad18[0x53A - 0x18];
    struct { u8 v; u8 pad[7]; } e[21];
} LookupObj;
typedef struct {
    LookupObj *obj;
    u8 pad[0x2C];
} LookupEntry;
typedef struct {
    u8 v;
    u8 pad[0x2F];
} Flag954;
extern u8 gPlayerColorIds[][21];
extern u8 gPlayerSlotIdsA[][21];
extern u8 gPlayerSlotIdsB[][21];
extern Flag954 gPlayerColorFlags[];
extern LookupEntry gColorLookupTable[];
extern s16 playerCount;

/* Fills the per-player slot id and colour tables for every player, and sets each player's colour flag. */ void initPlayerColorTables(void) {
    s32 player;
    s32 slot;

    for (player = 0; player < playerCount; player++) {
        for (slot = 0; slot < 21; slot++) {
            gPlayerSlotIdsA[player][slot] = player * 42 + slot;
            gPlayerSlotIdsB[player][slot] = player * 42 + (slot + 21);
            gPlayerColorIds[player][slot] = gColorLookupTable[player].obj->e[slot].v;
        }
        gPlayerColorFlags[player].v = (gColorLookupTable[player].obj->flags >> 20) & 1;
    }
}

