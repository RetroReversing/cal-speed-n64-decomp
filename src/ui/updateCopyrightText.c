#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned short copyrightShown;
s32 setActiveEntryIndex();
s32 drawSelectableText();
s32 startCountdown(f32);                         /* extern */
s32 freeActor();
s32 spawnActor();
extern char D_8001C160[];
extern s32 copyrightActor;
extern char D_800D41C0[];
extern char D_800D41C8[];
extern char D_800D41EC[];
extern char D_800D4208[];
extern char D_800D421C[];
extern char D_800F9780[];

/* Boot/title copyright text: on first show, spawns the credit actor and sets the layout height from the lit entries; while shown, draws the four credit lines; on hide, removes the actor. */ void updateCopyrightText(s32 show) {
    f32 height;
    s32 i;

    if (show != 0) {
        i = 0;
        if (copyrightShown == 0) {
            height = 0.0f;
            do {
                if (*(D_800F9780 + i) != 0) {
                    height += 1.5f;
                }
                i += 1;
            } while (i < 4);
            startCountdown(height + 3.0f);
            copyrightActor = spawnActor(D_800D41C0, 0x1C, 0x1E);
            copyrightShown = 1U;
            return;
        }
        setActiveEntryIndex(2);
        drawSelectableText(0xA0, 0xA0, -1, D_800D41C8);
        drawSelectableText(0xA0, 0xAA, -1, D_800D41EC);
        drawSelectableText(0xA0, 0xB4, -1, D_800D4208);
        drawSelectableText(0xA0, 0xC8, -1, D_800D421C);
        return;
    }
    if (copyrightShown != 0) {
        if (copyrightActor != 0) {
            freeActor(copyrightActor);
            copyrightActor = 0;
        }
        copyrightShown = 0U;
    }
}

