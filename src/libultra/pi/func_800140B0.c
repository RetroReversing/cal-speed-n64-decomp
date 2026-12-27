#include "common.h"

typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *gPiActiveDev[];
extern u8 D_8001C0FC;
extern u8 D_8001C100;
void alDebugAssert(void *, void *, s32);

/* Reads a word from cartridge space at dev->addr | offset, first switching the PI bus timing to dev's settings if another device was active in its slot. The value is stored in *out. */
s32 piReadWord(PiDev *dev, s32 offset, s32 *out) {
    PiDev *prevDev;
    s32 slot;

    if (out == NULL) {
        alDebugAssert(&D_8001C0FC, &D_8001C100, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = dev->slot;
    prevDev = gPiActiveDev[slot];
    if (prevDev != dev) {
        if (slot == 0) {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (prevDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (prevDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (prevDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (prevDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        gPiActiveDev[slot] = dev;
    }
    *out = *(volatile s32 *)((dev->addr | offset) | 0xA0000000);
    return 0;
}
