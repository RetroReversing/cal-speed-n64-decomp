#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char D_8012C02E[];
extern char D_80151DA6[];
extern char D_80151DA8[];
extern char gPathIndexTable[];

/* Looks up a u16 in the lookup table for this racer's current row and stores it in the racer's record. */ void copyRacerLookupValue(s16 racer) {
    s32 recordOff = racer * 0x2C8;
    s32 rowOff = *(s16 *)(D_8012C02E + racer * 0x8B4) * 0x50;
    u8 *lookupTable = gPathIndexTable;
    s32 lookupIndex = *(s16 *)(D_80151DA8 + recordOff);
    *(s16 *)(D_80151DA6 + recordOff) = *(u16 *)(lookupTable + lookupIndex * 2 + rowOff);
}

