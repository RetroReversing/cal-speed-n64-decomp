#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
u8 setActiveEntryIndex(u8);
void updateRacerInputs(void);
s32 osSendMesg(void *, void *, s32);
s32 updateTimingFraction(void);
s32 loadColorRow(s32);
extern s8 D_8001E600;
extern s8 gMainMsgQueue;
extern s8 gLastTaskTicks;
extern s8 gFrameRequestQueue;
typedef struct {
    u8 pad0[0x10];
    volatile u8 unk10;
    u8 pad11[0x27];
    u8 unk38;
} D_80020110_t;
extern D_80020110_t gRaceTimingBlock;
extern s8 gRacerReadyBlock;
extern s32 gMenuPage;
extern s32 D_801410C8;
extern s32 D_8016A464;

void resetRaceTiming(void) {
    s32 cmd[8];
    s32 msg;

    /* Resets the race timing state: sends the 0xABE command, drains the reply
       queue, records the start ticks, then refreshes the active entry, the
       timing fraction and the racer inputs. */
    *(s8 *)(&D_8001E600 + 0x24) = 1;
    *(s16 *)cmd = 0xABE;
    osSendMesg(&gMainMsgQueue, cmd, 1);
    gRaceTimingBlock.unk10 = 0;
    osRecvMesg(&gFrameRequestQueue, &msg, 0);
    osRecvMesg(&gFrameRequestQueue, &msg, 1);
    while (osRecvMesg(&gFrameRequestQueue, &msg, 0) != -1) {
    }
    gRaceTimingBlock.unk10 = 1;
    gRaceTimingBlock.unk38 = 0;
    D_8016A464 = *(s32 *)(&gRacerReadyBlock + 4);
    D_801410C8 = *(s32 *)(&gLastTaskTicks + 4);
    setActiveEntryIndex((-(gMenuPage == 3) & 6) | 2);
    loadColorRow(1);
    updateRacerInputs();
    updateTimingFraction();
}
