#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define F32_AT(p, o) (*(f32 *)((s8 *)(p) + (o)))

f32 clampScaledValue(s32, f32, f32);

/* Updates two axis values in axes from the input record: a direction code eases the axis toward its target, and a held-button mask sets it to full deflection, otherwise it is cleared. */ /* Eases the two steer axis values toward their target each frame: a direction input drives them and the held-button mask pins them to full deflection. */ void updateSteerAxes(void *axes, void *input) {
    u16 dirCodeA;
    u16 dirCodeB;

    dirCodeA = *(u16 *)((s8 *)input + 0xC);
    if ((u16)(dirCodeA + 3) < 2U) {
        F32_AT(axes, 0x71C) = (f32) *(s8 *)((s8 *)input + 9);
        if (*(volatile f32 *)((s8 *)axes + 0x71C) < 0.0f) {
            F32_AT(axes, 0x71C) = 0.0f;
        }
        F32_AT(axes, 0x71C) = clampScaledValue((s32) F32_AT(axes, 0x71C), (f32) *(s8 *)((s8 *)input + 0xA) * 0.95f, 1.0f);
    } else if (*(u16 *)((s8 *)input + 4) & (s16) dirCodeA) {
        F32_AT(axes, 0x71C) = 1.0f;
    } else {
        *(volatile f32 *)((s8 *)axes + 0x71C) = 0.0f;
    }
    dirCodeB = *(u16 *)((s8 *)input + 0xE);
    if ((u16)(dirCodeB + 3) < 2U) {
        F32_AT(axes, 0x718) = (f32) (-*(s8 *)((s8 *)input + 9) - (*(s8 *)((s8 *)input + 0xB) / 4));
        if (*(volatile f32 *)((s8 *)axes + 0x718) < 0.0f) {
            F32_AT(axes, 0x718) = 0.0f;
        }
        F32_AT(axes, 0x718) = clampScaledValue((s32) F32_AT(axes, 0x718), (f32) *(s8 *)((s8 *)input + 0xB) * 0.95f, 1.0f);
    } else if (*(u16 *)((s8 *)input + 4) & (s16) dirCodeB) {
        F32_AT(axes, 0x718) = 1.0f;
    } else {
        *(volatile f32 *)((s8 *)axes + 0x718) = 0.0f;
    }
}

