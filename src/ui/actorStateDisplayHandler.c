#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *);
extern s32 D_800AD578;
typedef struct { u8 pad0[0xE]; s16 unkE; u8 pad10[0x1C]; u32 state; } Obj800AAF30;
/* Actor state handler: in state 0x10 sets the actor's +0xE offset from D_800AD578, then refreshes its display entry. */
s32 actorStateDisplayHandler(Obj800AAF30 *actor) {
    switch (actor->state) {
    case 0x10:
        actor->unkE = (s32) (D_800AD578 * 0.32f) + 0xC;
        break;
    case 0x20:
        break;
    case 0x40:
        break;
    }
    refreshActorDisplay(actor);
    return 1;
}
