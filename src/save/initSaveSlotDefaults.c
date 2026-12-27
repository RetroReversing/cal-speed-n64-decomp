#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } __attribute__((packed)) Pk8;
extern Pk8 gDefaultSaveName;
extern char gSaveSlotBuffers[];
extern char gSaveSlotLoaded[];
extern s8 D_80142710;
extern s8 D_8016D187;
void freeSaveBlocks(void *, s32);
void writeSettingsToSaveSlot(s32);
void memset(void *, s32, s32);

void initSaveSlotDefaults(s32 slot) {
    s32 recordOffset;
    s32 i;

    /* Resets one save slot to its defaults: clears the slot's data, writes the
       default name, marks it as in use and dirty, writes the settings out, then
       clears the flag byte in each of the five records and frees the slot's blocks. */
    memset(gSaveSlotBuffers + 0x10 + (slot * 0x2300), 0, 0x2300);
    *(Pk8 *)(gSaveSlotBuffers + 0x11 + (slot * 0x2300)) = gDefaultSaveName;
    gSaveSlotBuffers[0x19 + (((slot * 35) << 8))] = 1;
    gSaveSlotLoaded[slot] = 0;
    D_8016D187 = 1;
    D_80142710 = 1;
    writeSettingsToSaveSlot(slot);
    i = 4;
    recordOffset = (slot * 0x2300) + 0x1770;
    do {
        gSaveSlotBuffers[0x5A1 + recordOffset] = 0;
        i -= 1;
        recordOffset -= 0x5DC;
    } while (i >= 0);
    freeSaveBlocks(gSaveSlotBuffers + 0x10 + (slot * 0x2300), 0x2300);
}
