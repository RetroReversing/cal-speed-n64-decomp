#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 *copyString(u8 *, u8 *);
s32 randomU15(void);
u8 *pickRandomEntry(void);
typedef struct { u8 name[12]; u32 time; } Rec;
extern Rec gTimeRecords[16][5];
extern Rec D_80141078[5];
extern s8 D_80142710;
extern s8 D_8016D187;

/* Fills the best-time tables with default records: five per track (16 tracks) plus five
 * extra records. Each time packs minutes into bits 26+, seconds into bits 14+ and hundredths
 * into the low bits; each record's time steps forward by a random amount. */
void generateDefaultRecords(void) {
    s32 track;
    s32 i;
    s32 min;
    u32 sec;
    u32 hund;
    u32 t;

    D_8016D187 = 1;
    D_80142710 = 1;
    for (track = 0; track < 16; track++) {
        switch (track) {
        case 0: min = 2; sec = 0x16; hund = 0x32; break;
        case 1: min = 2; sec = 0x28; hund = 0x52; break;
        case 2: min = 2; sec = 0x2E; hund = 0x60; break;
        case 3: min = 2; sec = 0xE; hund = 0x5A; break;
        case 4: min = 2; sec = 0x21; hund = 0x2A; break;
        case 5: min = 3; sec = 0x34; hund = 4; break;
        case 6: min = 2; sec = 0x1A; hund = 0x4C; break;
        case 7: min = 2; sec = 0x16; hund = 0x32; break;
        case 8: min = 2; sec = 0x11; hund = 0x26; break;
        case 9: min = 2; sec = 0x11; hund = 0x38; break;
        case 10: min = 2; sec = 0x1B; hund = 0x25; break;
        case 11: min = 2; sec = 0x31; hund = 0x4B; break;
        case 14: min = 8; sec = 0x1A; hund = 0x22; break;
        case 12: case 13:
        default: min = 2; sec = 0x16; hund = 0x32; break;
        }
        for (i = 0; i < 5; i++) {
            t = (min << 26) + (sec << 14) + hund;
            copyString(gTimeRecords[track][i].name, pickRandomEntry());
            gTimeRecords[track][i].time = t;
            hund += randomU15() % 100;
            if (hund >= 100) { hund -= 100; sec++; }
            sec += randomU15() % 15;
            if (sec >= 60) { sec -= 60; min++; }
        }
    }
    min = 0x1A;
    sec = randomU15() % 30 + 10;
    hund = randomU15() % 100;
    for (i = 0; i < 5; i++) {
        t = (min << 26) + (sec << 14) + hund;
        copyString(D_80141078[i].name, pickRandomEntry());
        D_80141078[i].time = t;
        hund += randomU15() % 100;
        if (hund >= 100) { hund -= 100; sec++; }
        sec += randomU15() % 15;
        if (sec >= 60) { sec -= 60; min++; }
    }
}
