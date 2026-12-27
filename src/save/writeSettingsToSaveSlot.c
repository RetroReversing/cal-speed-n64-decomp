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
void markSaveRange();
u8 * copyString();
s32 setSaveSlotByte();
extern char D_8001FF68[];



extern u8 D_80142710;


extern u8 D_80150B20;
extern u8 D_80150B21;
extern u8 D_80150B22;
extern u8 D_80150B23;
extern u8 D_80150B24;
extern u8 D_80150B25;
extern u8 D_80150B26;
extern u8 D_80150B27;
extern u8 D_80150B28;
extern u8 D_80150B29;
extern u8 D_80150B2A;
extern u8 D_80150B2B;
extern u8 D_80150B2C;
extern u8 D_80150B2D;
extern u8 D_80150B2E;
extern u8 D_80150B2F;
extern u8 gMusicVolumeLevel;
extern u8 gSfxMasterVolume;
extern u8 D_80150B32;
extern u8 gSavedMenuPage;
extern u8 gMenuResetPending;
extern u8 D_80150B35;
extern u8 D_8016D187;

typedef struct { char name[12]; s32 value; } Rec;
extern Rec gTimeRecords[16][5];
extern Rec D_80141078[5];
typedef struct { char pad[0x30]; Rec recs[16][5]; Rec extra[5]; s8 b580; s8 b581; char rest[0x2300-0x582]; } Slot;
extern Slot gSaveSlotBuffers[];

/* Copies the settings bytes and the record tables into save slot `slot`, marking each
 * changed range for the save writer; the record and extra-table dirty flags are cleared after copying. */
void writeSettingsToSaveSlot(s32 slot) {
    s32 i;
    s32 j;

    setSaveSlotByte(slot, 0, D_80150B20);
    setSaveSlotByte(slot, 1, D_80150B21);
    setSaveSlotByte(slot, 2, D_80150B22);
    setSaveSlotByte(slot, 3, D_80150B23);
    setSaveSlotByte(slot, 4, D_80150B24);
    setSaveSlotByte(slot, 5, D_80150B25);
    setSaveSlotByte(slot, 6, D_80150B26);
    setSaveSlotByte(slot, 7, D_80150B27);
    setSaveSlotByte(slot, 8, D_80150B28);
    setSaveSlotByte(slot, 9, D_80150B29);
    setSaveSlotByte(slot, 0xA, D_80150B2A);
    setSaveSlotByte(slot, 0xB, D_80150B2B);
    setSaveSlotByte(slot, 0xC, D_80150B2C);
    setSaveSlotByte(slot, 0xD, D_80150B2D);
    setSaveSlotByte(slot, 0xE, D_80150B2E);
    setSaveSlotByte(slot, 0xF, D_80150B2F);
    setSaveSlotByte(slot, 0x15, D_80150B35);
    setSaveSlotByte(slot, 0x10, gMusicVolumeLevel);
    setSaveSlotByte(slot, 0x11, gSfxMasterVolume);
    setSaveSlotByte(slot, 0x12, D_80150B32);
    setSaveSlotByte(slot, 0x13, gSavedMenuPage);
    setSaveSlotByte(slot, 0x14, gMenuResetPending);
    if (gSaveSlotBuffers[slot].b580 != *(s16 *)(D_8001FF68 + 0xF4)) {
        gSaveSlotBuffers[slot].b580 = *(s16 *)(D_8001FF68 + 0xF4);
        markSaveRange(&gSaveSlotBuffers[slot].b580, 1);
    }
    if (gSaveSlotBuffers[slot].b581 != *(s16 *)(D_8001FF68 + 0xF2)) {
        gSaveSlotBuffers[slot].b581 = *(s16 *)(D_8001FF68 + 0xF2);
        markSaveRange(&gSaveSlotBuffers[slot].b581, 1);
    }
    if (D_8016D187 != 0) {
        for (i = 0; i < 16; i++) {
            for (j = 0; j < 5; j++) {
                copyString(gSaveSlotBuffers[slot].recs[i][j].name, gTimeRecords[i][j].name);
                gSaveSlotBuffers[slot].recs[i][j].value = gTimeRecords[i][j].value;
            }
        }
        markSaveRange(gSaveSlotBuffers[slot].recs, 0x500);
        D_8016D187 = 0;
    }
    if (D_80142710 != 0) {
        for (i = 0; i < 5; i++) {
            copyString(gSaveSlotBuffers[slot].extra[i].name, D_80141078[i].name);
            gSaveSlotBuffers[slot].extra[i].value = D_80141078[i].value;
        }
        markSaveRange(gSaveSlotBuffers[slot].extra, 0x50);
        D_80142710 = 0;
    }
}
