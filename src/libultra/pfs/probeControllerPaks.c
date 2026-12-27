#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u32 pfsReadEntryStatus();
void pakMutexUnlock();
s32 osMotorInit();
s32 pakMutexLock();
extern u8 gRumblePakPortMask;
extern char gRumbleStarted[];
extern s32 gPakDataBlocks;
extern char siMesgQueue[];

/* For each of the four controller ports whose bit is set in gRumblePakPortMask, initialises its pak and reads its status; a port whose status read fails gets its flag in gRumbleStarted cleared. */
void probeControllerPaks(void) {
    char *pakInfo;
    s32 port;

    pakMutexLock();
    port = 0;
    pakInfo = &gPakDataBlocks;
    do {
        if (((s32) gRumblePakPortMask >> port) & 1) {
            osMotorInit(siMesgQueue, pakInfo, port);
            if (pfsReadEntryStatus(pakInfo) == 0) {
                *(gRumbleStarted + port) = 0;
            }
        }
        port += 1;
        pakInfo += 0x68;
    } while (port < 4);
    pakMutexUnlock();
}
