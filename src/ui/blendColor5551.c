#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Blends two RGBA5551 colours: weight 0 gives colorA, 0xFF or more gives colorB, otherwise each 5-bit channel is mixed by weight/255 and bit 0 is set. */ s32 blendColor5551(s32 colorA, s32 colorB, s32 weight) {
    s32 invWeight;

    if (weight == 0) {
        return colorA;
    }
    if (weight >= 0xFF) {
        return colorB;
    }
    invWeight = 0xFF - weight;
    return (((s32) (((colorA & 0xF800) * invWeight) + ((colorB & 0xF800) * weight)) >> 8) & 0xF800) | (((s32) (((colorA & 0x7C0) * invWeight) + ((colorB & 0x7C0) * weight)) >> 8) & 0x7C0) | (((s32) (((colorA & 0x3E) * invWeight) + ((colorB & 0x3E) * weight)) >> 8) & 0x3E) | 1;
}

