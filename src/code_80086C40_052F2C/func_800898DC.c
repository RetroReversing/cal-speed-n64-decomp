#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void updateCarSlots(s32, s32);
void setMenuSlotsForState(s32);
void *spawnActor(void *, s32, s32);
void freeActor(void *);
void setBankSlotWord(s32, s32);
void setVertexAnimPlaying(s32);
s32 tickMenuAnimations(void);
s32 updateVolumeBar(s32);
void setMenuItemHighlight(s32, s32);
void releaseHeldActorAndSlot(void);
u8 setActiveEntryIndex(u8);
void func_8006B180(s32);
void applyValueByMode(s16, s16, char *);
void sprintfFormat(char *, char *, ...);
void playMenuSound(s32);

extern s32 D_8008A8DC;
extern s32 D_8008A8E0;
extern u16 buttonsPressed;
extern s8 *gColorLookupTable;
extern char D_800D695C[];
extern char D_800D6964[];
extern char D_800D696C[];
extern char D_800D6974[];
extern char D_800D697C[];
extern char D_800D7124[];
extern char D_800D712C[];
extern char D_800D7130[];
extern char D_800D7138[];
extern char D_800D7148[];
extern char D_800D7154[];
extern char D_800D7160[];
extern char D_800D7170[];
extern char D_800D7180[];
extern char D_800D7194[];
extern char D_800D71A8[];
extern char D_800D71B8[];
extern char D_800D71C8[];
extern s32 D_800E4564;
extern s32 D_800E4568;
extern s32 D_800E456C;
extern s16 D_800E456E;
extern s32 D_800E4570;
extern s16 D_800E4572;
extern s32 nextMenuState;
extern s16 gDisplayMode;
extern void *D_80153140;

void func_800898DC(s32 arg0) {
    char buf[0x18];

    if (arg0 != 0) {
        if (D_8008A8DC == 0) {
            updateCarSlots(1, 0);
            setMenuSlotsForState(nextMenuState);
            D_800E456C = 0x73;
            D_8008A8E0 = 0;
            D_800E4568 = 0;
            D_800E4564 = 0;
            D_800E4570 = 0x6E;
            D_80153140 = spawnActor(D_800D695C, 0xE6, 0x14);
            setBankSlotWord(0, 0x301);
            setBankSlotWord(1, 0x241);
            D_8008A8DC = 1;
        }
        setVertexAnimPlaying(1);
        if (tickMenuAnimations() != 0) {
            return;
        }
        if (updateVolumeBar(D_800E4564 == 0) != 0) {
            return;
        }
        if (D_800E4564 != 0) {
            if (D_800E4564 == -1) {
                setMenuItemHighlight(D_800E4568, 0);
                freeActor(D_80153140);
                D_80153140 = 0;
                nextMenuState = 1;
                updateCarSlots(0, -1);
                setBankSlotWord(0, 0xFFFF);
                setBankSlotWord(1, 1);
            }
            if (D_800E4564 == 1) {
                gDisplayMode = D_800E4568;
                setMenuItemHighlight(D_800E4568, 0);
                nextMenuState = 0xD;
                releaseHeldActorAndSlot();
            }
            D_8008A8DC = 0;
            return;
        }
        if (D_8008A8E0 == 0) {
            setMenuItemHighlight(D_800E4568, 1);
            D_8008A8E0 = 1;
        }
        switch (D_800E4568) {
        case 0:
            setActiveEntryIndex(2);
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7124);
            func_8006B180(1);
            applyValueByMode(D_800E456C + 0x2D, D_800E4572, D_800D712C);
            D_800E4570 += 0x19;
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7130);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456E, D_800E4570, D_800D7138);
            func_8006B180(1);
            D_800E4570 += 0xF;
            if (gColorLookupTable[0x3FF] + 1 >= 4) {
                sprintfFormat(buf, D_800D7148);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            } else {
                sprintfFormat(buf, D_800D7154, gColorLookupTable[0x3FE] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
                D_800E4570 += 0xA;
                sprintfFormat(buf, D_800D7160, gColorLookupTable[0x3FF] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            }
            D_800E4570 = 0x6E;
            break;
        case 1:
            setActiveEntryIndex(2);
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7124);
            func_8006B180(1);
            applyValueByMode(D_800E456C + 0x2D, D_800E4572, D_800D712C);
            D_800E4570 += 0x19;
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7130);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456E, D_800E4570, D_800D7138);
            func_8006B180(1);
            D_800E4570 += 0xF;
            if (gColorLookupTable[0x412] + 1 >= 4) {
                sprintfFormat(buf, D_800D7148);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            } else {
                sprintfFormat(buf, D_800D7154, gColorLookupTable[0x411] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
                D_800E4570 += 0xA;
                sprintfFormat(buf, D_800D7160, gColorLookupTable[0x412] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            }
            D_800E4570 = 0x6E;
            break;
        case 2:
            setActiveEntryIndex(2);
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7124);
            func_8006B180(1);
            applyValueByMode(D_800E456C + 0x2D, D_800E4572, D_800D712C);
            D_800E4570 += 0x19;
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7130);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456E, D_800E4570, D_800D7138);
            func_8006B180(1);
            D_800E4570 += 0xF;
            if (gColorLookupTable[0x425] + 1 >= 4) {
                sprintfFormat(buf, D_800D7148);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            } else {
                sprintfFormat(buf, D_800D7154, gColorLookupTable[0x424] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
                D_800E4570 += 0xA;
                sprintfFormat(buf, D_800D7160, gColorLookupTable[0x425] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            }
            D_800E4570 = 0x6E;
            break;
        case 3:
            setActiveEntryIndex(2);
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7170);
            func_8006B180(1);
            D_800E4570 += 0x19;
            applyValueByMode(D_800E456C - 4, D_800E4570, D_800D7180);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456C - 4, D_800E4570, D_800D7194);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456C - 4, D_800E4570, D_800D71A8);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456C - 4, D_800E4570, D_800D71B8);
            D_800E4570 = 0x6E;
            break;
        case 4:
            setActiveEntryIndex(2);
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7124);
            func_8006B180(1);
            applyValueByMode(D_800E456C + 0x2D, D_800E4572, D_800D71C8);
            D_800E4570 += 0x19;
            func_8006B180(8);
            applyValueByMode(D_800E456E, D_800E4572, D_800D7130);
            D_800E4570 += 0xA;
            applyValueByMode(D_800E456E, D_800E4570, D_800D7138);
            func_8006B180(1);
            D_800E4570 += 0xF;
            if (gColorLookupTable[0x524] + 1 >= 7) {
                sprintfFormat(buf, D_800D7148);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            } else {
                sprintfFormat(buf, D_800D7154, gColorLookupTable[0x523] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
                D_800E4570 += 0xA;
                sprintfFormat(buf, D_800D7160, gColorLookupTable[0x524] + 1);
                applyValueByMode(D_800E456E, D_800E4572, buf);
            }
            D_800E4570 = 0x6E;
            break;
        }
        if (buttonsPressed & 0x4000) {
            playMenuSound(0x56);
            D_800E4564 = -1;
            return;
        }
        if (buttonsPressed & 0x8000) {
            playMenuSound(0x58);
            D_800E4564 = 1;
            return;
        }
        if (buttonsPressed & 0x400) {
            playMenuSound(0x54);
            setMenuItemHighlight(D_800E4568++, 0);
            if (D_800E4568 >= 5) {
                D_800E4568 = 0;
            }
            freeActor(D_80153140);
            switch (D_800E4568) {
            case 0:
                D_80153140 = spawnActor(D_800D695C, 0xE6, 0x14);
                setBankSlotWord(0, 0x301);
                setBankSlotWord(1, 0x241);
                break;
            case 1:
                D_80153140 = spawnActor(D_800D6964, 0xE6, 0x14);
                setBankSlotWord(0, 0x6001);
                setBankSlotWord(1, 0x4801);
                break;
            case 2:
                D_80153140 = spawnActor(D_800D696C, 0xE6, 0x14);
                setBankSlotWord(0, 0x19);
                setBankSlotWord(1, 0x13);
                break;
            case 3:
                D_80153140 = spawnActor(D_800D6974, 0xE6, 0x14);
                setBankSlotWord(0, 0x6319);
                setBankSlotWord(1, 0x4A53);
                break;
            case 4:
                D_80153140 = spawnActor(D_800D697C, 0xE6, 0x14);
                setBankSlotWord(0, 0x6241);
                setBankSlotWord(1, 0x4981);
                break;
            }
            setMenuItemHighlight(D_800E4568, 1);
        }
        if (buttonsPressed & 0x800) {
            playMenuSound(0x52);
            setMenuItemHighlight(D_800E4568--, 0);
            if (D_800E4568 < 0) {
                D_800E4568 = 4;
            }
            freeActor(D_80153140);
            switch (D_800E4568) {
            case 0:
                D_80153140 = spawnActor(D_800D695C, 0xE6, 0x14);
                setBankSlotWord(0, 0x301);
                setBankSlotWord(1, 0x241);
                break;
            case 1:
                D_80153140 = spawnActor(D_800D6964, 0xE6, 0x14);
                setBankSlotWord(0, 0x6001);
                setBankSlotWord(1, 0x4801);
                break;
            case 2:
                D_80153140 = spawnActor(D_800D696C, 0xE6, 0x14);
                setBankSlotWord(0, 0x19);
                setBankSlotWord(1, 0x13);
                break;
            case 3:
                D_80153140 = spawnActor(D_800D6974, 0xE6, 0x14);
                setBankSlotWord(0, 0x6319);
                setBankSlotWord(1, 0x4A53);
                break;
            case 4:
                D_80153140 = spawnActor(D_800D697C, 0xE6, 0x14);
                setBankSlotWord(0, 0x6241);
                setBankSlotWord(1, 0x4981);
                break;
            }
            setMenuItemHighlight(D_800E4568, 1);
        }
    }
}

