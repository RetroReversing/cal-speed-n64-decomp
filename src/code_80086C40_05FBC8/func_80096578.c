#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s16 getCenteredTextX(s32, s16);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16, s16, s32);
u8 setActiveEntryIndex(u8);
void func_8006B180(s32);
s32 updateVolumeBar(s32);
void func_8005D1C8(s32);
void flushSaveSlots(s8);
void func_80060BAC(s32, s16, u8 *, s32, s32, s32);
void drawTimeRecords(s32, s32, s32, s32);
extern u16 buttonsPressed;
extern s32 gColorLookupTable;
extern s8 *gLookupTableB;
extern s32 D_80097A40;
extern s32 gMenuPage;
extern s32 D_800B301C[][4];
extern s32 D_800B35B0[];
extern char D_800D7844[];
extern char D_800D7850[];
extern char D_800D7864[];
extern char D_800D7870[];
extern char D_800D7888[];
extern char D_800D7894[];
extern char D_800D789C[];
extern char D_800D78A8[];
extern s32 D_800E4790;
extern s32 D_800E4794;
extern s32 D_800E4798;
extern u8 D_800E482A[];
extern u8 D_800E482B;
extern s8 gColorIndex;
extern u8 D_800F9780[];
extern u8 D_8012FD81;
extern u8 D_8012FD82;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern s16 gDisplayMode;
extern s16 gPendingSaveSlots[];
extern s16 D_8016D174;

s32 func_80096578(void) {
    s32 i;
    s32 labelX;
    s32 rowY;
    s32 locked;

    if (D_80097A40 == 0) {
        drawTimeRecords(0, gColorIndex, 0, 0);
        if (gRandomRacerIds == 1) {
            func_80060BAC(gColorLookupTable, gDisplayMode, D_800E482A, 0, 0, 0);
            if (playerCount >= 2) {
                switch (gDisplayMode) {
                case 0:
                    (gLookupTableB + gLookupTableB[0x3FE])[0x40A] = D_800E482B + 1;
                case 1:
                    (gLookupTableB + gLookupTableB[0x411])[0x41D] = D_800E482B + 1;
                case 2:
                    (gLookupTableB + gLookupTableB[0x424])[0x430] = D_800E482B + 1;
                case 4:
                    (gLookupTableB + gLookupTableB[0x523])[0x52F] = D_800E482B + 1;
                }
            }
        }
        if (playerCount >= 2) {
            if (gPendingSaveSlots[0] == -1 && D_8016D174 == -1) {
                return 1;
            }
        }
        if (gPendingSaveSlots[0] == -1) {
            return 1;
        }
        D_800E4794 = 0;
        D_800E4798 = 0;
        D_80097A40 = 1;
        D_800E4790 = 1;
    }
    if (updateVolumeBar(D_800E4790) != 0) {
        return 0;
    }
    if (D_800E4790 == 0) {
        D_80097A40 = 0;
        D_800E4794 = 0;
        return 1;
    }
    func_8005D1C8(0);
    setActiveEntryIndex(1);
    func_8006B180(1);
    locked = 0;
    rowY = 0x6B;
    labelX = 0xA5;
    for (i = 0; D_800B301C[gMenuPage][i] != 0; i++) {
        applyValueByMode(getCenteredTextX(D_800B301C[gMenuPage][i], labelX), rowY, D_800B301C[gMenuPage][i]);
        rowY += getActiveEntryAdvance();
    }
    rowY += 8;
    applyValueByMode(getCenteredTextX((s32) D_800D7844, labelX), rowY, (s32) D_800D7844);
    rowY += 0xA;
    if (gPendingSaveSlots[0] == -1) {
        applyValueByMode(getCenteredTextX((s32) D_800D7850, labelX), rowY, (s32) D_800D7850);
    } else if (D_8012FD81 != 0) {
        applyValueByMode(getCenteredTextX((s32) D_800D7864, labelX), rowY, (s32) D_800D7864);
    } else if (D_800F9780[gPendingSaveSlots[0]] != 0) {
        applyValueByMode(getCenteredTextX((s32) D_800D7870, labelX), rowY, (s32) D_800D7870);
    } else {
        func_8006B180(D_800E4798 != 0 ? 0x13 : 1);
        locked = 1;
        applyValueByMode(getCenteredTextX(D_800B35B0[gMenuPage], labelX), rowY, D_800B35B0[gMenuPage]);
    }
    func_8006B180(1);
    if (playerCount >= 2) {
        applyValueByMode(getCenteredTextX((s32) D_800D7888, labelX), 0xA2, (s32) D_800D7888);
        if (D_8016D174 == -1) {
            applyValueByMode(getCenteredTextX((s32) D_800D7850, labelX), 0xAC, (s32) D_800D7850);
        } else if (D_8012FD82 != 0) {
            applyValueByMode(getCenteredTextX((s32) D_800D7864, labelX), 0xAC, (s32) D_800D7864);
        } else if (D_800F9780[D_8016D174] != 0) {
            applyValueByMode(getCenteredTextX((s32) D_800D7870, labelX), 0xAC, (s32) D_800D7870);
        } else {
            func_8006B180(D_800E4798 != 0 ? 0x13 : 1);
            locked = 1;
            applyValueByMode(getCenteredTextX(D_800B35B0[gMenuPage], labelX), 0xAC, D_800B35B0[gMenuPage]);
        }
    }
    func_8006B180(D_800E4794 == 0 ? 0x13 : 1);
    applyValueByMode(0x7B, 0xC3, (s32) D_800D7894);
    func_8006B180(D_800E4794 != 0 ? 0x13 : 1);
    applyValueByMode(0xA6, 0xBE, (s32) D_800D789C);
    applyValueByMode(0x97, 0xC8, (s32) D_800D78A8);
    if ((buttonsPressed & 0x200) && (D_800E4794 != 0)) {
        D_800E4794 = 0;
    } else if ((buttonsPressed & 0x100) && (D_800E4794 == 0)) {
        D_800E4794 = 1;
    }
    if (buttonsPressed & 0x8000) {
        if (D_800E4794 == 0) {
            if (locked) {
                D_800E4798 = 1;
                return 0;
            }
            flushSaveSlots(1);
        }
        D_800E4790 = 0;
    }
    return 0;
}

