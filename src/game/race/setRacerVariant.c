#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 resetCarToTrackStart();
extern char gRacerStates[];
extern char gSceneSlots[];
typedef struct { u8 b[7]; } R7;
extern R7 D_8014FD7C[];
extern char gRacerRecords[];

/* Sets one racer's variant: variant 0 restores the slot's default variant in the racer and its record, any other value uses the racer index + 8; then refreshes the racer through resetCarToTrackStart. */
void setRacerVariant(s16 variant, s16 racerIdx) {
    char *racer = gRacerStates + racerIdx * 0x8B4;
    char *record = gRacerRecords + *(s16 *)(gSceneSlots + racerIdx * 0x8B4) * 0x2C8;

    if (variant == 0) {
        *(s16 *)(racer + 0x6BC) = D_8014FD7C[racerIdx].b[0];
        *(u8 *)(record + 0x101) = D_8014FD7C[racerIdx].b[0];
    } else {
        *(s16 *)(racer + 0x6BC) = racerIdx + 8;
    }
    resetCarToTrackStart(racer, 0);
}
