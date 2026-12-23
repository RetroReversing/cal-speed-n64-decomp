#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned short copyrightShown;
extern int D_8001F854;
void advanceAllEntries(f32); /* matched callee */
void startCountdown(f32); /* matched callee */
s32 createObjectEntryChain();
s32 freeEntryChain();
s32 dialogInit();
s32 setConeRecord(s32, f32, s32, s32, f32, f32, f32); /* extern */
s32 initEntryTable(f32);
extern char D_8001C160[];
extern char gFrameSwapTicks[];
extern s32 copyrightHandle;
extern char D_800D41C0[];
extern s32 D_800F9414;
extern f32 D_800F9418;
extern f32 D_800F941C;
extern f32 D_800F9420;

/* Shows the copyright text (first time spawns it and sets up the cone and camera effects) or hides it and tidies up; arg0 is nonzero to show. */
void setCopyrightVisible(s32 show) {
    if (show != 0) {
        if (copyrightShown == 0) {
            startCountdown(5.0f);
            initEntryTable(0.2f);
            setConeRecord(0, 45.0f, 0, D_800F9414, D_800F9418, D_800F941C, D_800F9420);
            copyrightHandle = createObjectEntryChain(D_800D41C0, 0x20000000, 0, -1);
            D_8001F854 = 1;
            copyrightShown = 1U;
            return;
        }
        advanceAllEntries(1.0f);
        return;
    }
    if (copyrightShown != 0) {
        if (copyrightHandle != 0) {
            D_8001F854 = 0;
            freeEntryChain(copyrightHandle);
            dialogInit();
            copyrightHandle = 0;
        }
        copyrightShown = 0U;
    }
}
