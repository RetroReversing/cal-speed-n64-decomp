/* adapted from similar verified C in osCreatePiManager in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 osPiIsInitialized;
extern void *D_8001ACC4, *osPiCommandQueue, *__osPiEventQueue, *D_8001ACD0, *D_8001ACD4, *D_8001ACD8;
extern s32 D_8001ACF0;
extern u8 gGameState[], gOrderState[];
extern u8 D_8001D3F0[], D_8001E5A0[], D_8001E5B8[], D_80020090[];
extern void func_8000D5D0(void), func_80013FC0(void), func_8000D220(void), piCaptureBusTiming(void);
extern s32 func_8000ED00(s32), func_8000D990(void), func_8000EAE0(void), func_8000EB00(s32);
extern s32 osCreateMesgQueue(void *, void *, s32), osCreateThread(void *, s32, void (*)(void), void *, void *, s32), osStartThread(void *), osSetEventMesg(s32, void *, s32), osSetThreadPri(s32, s32);

/* Starts the PI manager once: saves the PI timing, creates the command and event queues,
 * the PI access queue, and the dev manager thread at priority pri. */
void osCreatePiManager(s32 pri, void *cmdQueue, void *cmdBuf, s32 cmdMsgCnt) {
    s32 *initialized = &osPiIsInitialized;
    s32 prevPri, savedMask, restorePri;
    void *eventQueue, *thread;

    if (*initialized) return;
    piCaptureBusTiming();
    osCreateMesgQueue(cmdQueue, cmdBuf, cmdMsgCnt);
    eventQueue = D_8001E5A0;
    osCreateMesgQueue(eventQueue, D_8001E5B8, 1);
    if (D_8001ACF0 == 0) func_8000D990();
    osSetEventMesg(8, eventQueue, 0x22222222);
    restorePri = -1;
    prevPri = func_8000ED00(0);
    if (prevPri < pri) {
        restorePri = prevPri;
        osSetThreadPri(0, pri);
    }
    savedMask = func_8000EAE0();
    thread = D_8001D3F0;
    *initialized = 1;
    D_8001ACD0 = gOrderState + 0x87A8;
    D_8001ACD4 = func_80013FC0;
    D_8001ACD8 = func_8000D220;
    __osPiEventQueue = eventQueue;
    D_8001ACC4 = thread;
    osPiCommandQueue = cmdQueue;
    osCreateThread(thread, 0, func_8000D5D0, initialized, gGameState + 0x57B0, pri);
    osStartThread(thread);
    func_8000EB00(savedMask);
    if (restorePri != -1) osSetThreadPri(0, restorePri);
}
