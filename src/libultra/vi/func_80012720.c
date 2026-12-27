#include "common.h"

/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 D_8001AFD0[];
extern s16 D_8001AFD2;
extern s32 D_8001AFD4;
extern s16 D_8001B002;
extern s32 D_8001B004;
extern V *D_8001B008;
extern u8 *__osViNext;
extern V *__osViCurr;
extern u8 D_8001B0A0[];
extern u8 D_8001B0F0[];
extern u8 D_8001B050[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ /* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(D_8001AFD0, 0x60);
    __osViNext = D_8001AFD0;
    __osViCurr = (V *)(D_8001AFD0 + 0x30);
    D_8001B002 = 1;
    D_8001AFD2 = 1;
    D_8001B004 = 0x80000000;
    D_8001AFD4 = 0x80000000;
    if (osTvType == 0) {
        D_8001B008 = (V *)D_8001B0A0;
    } else if (osTvType == 2) {
        D_8001B008 = (V *)D_8001B0F0;
    } else {
        D_8001B008 = (V *)D_8001B050;
    }
    __osViCurr->unk0 = 0x20;
    __osViCurr->unkC = __osViCurr->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}
