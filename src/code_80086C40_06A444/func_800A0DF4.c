#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 id;
    char pad1[7];
    u32 percent;
} SoundRate;

typedef struct {
    u8 on;
    char pad1[3];
    u32 time;
    u32 step;
} SoundTick;

typedef struct {
    u16 startSound;
    u16 stopSound;
    u8 color;
    char pad5[3];
    s32 x;
    s32 y;
    s32 z;
    s32 radiusSq;
} SoundZone;

typedef struct {
    u8 zone;
    u8 active;
} ZoneSlot;

extern const SoundRate D_800D8570[];
extern SoundZone D_800D85B8[1];
extern s8 gColorIndex;
extern ZoneSlot D_800F95A0[];
extern s16 D_8012FD9C;
extern u16 D_80134830;
extern u16 D_80141138;
extern u32 D_8014B78C;
extern SoundTick D_80153210[];
extern u16 D_8016D170;

void func_800A0DF4(s16 arg0) {
    s16 i;
    u32 n;
    u8 id;

    switch (arg0) {
    case 0:
        D_8014B78C = 0;
        D_8016D170 = 0;
        D_80134830 = 0;
        D_8012FD9C = 0;
        for (i = 0; i < sizeof(D_800D85B8) / sizeof(SoundZone); i++) {
            if (D_800D85B8[i].color == gColorIndex) {
                D_800F95A0[D_8012FD9C].zone = i;
                D_800F95A0[D_8012FD9C++].active = 0;
            }
        }
        for (i = 0; i < 6; i++) {
            id = D_800D8570[i].id;
            D_80153210[id].on = 0;
            D_80141138 = 0x40;
            n = D_800D8570[i].percent * D_80141138 / 100;
            if (n == 0) {
                n = 1;
            }
            n = 0x10000 / n;
            D_80153210[id].step = n;
            D_80153210[id].time = n;
        }
        break;
    case 1:
        if (D_8016D170 >= 0x10) {
            D_8014B78C -= D_8014B78C >> 4;
        } else {
            D_8016D170++;
        }
        if (D_8016D170 >= 0x10) {
            if (D_8014B78C > 0x30000) {
                D_80141138 -= D_80141138 >> 4;
                if (D_80141138 < 8) {
                    D_80141138 = 8;
                }
                for (i = 0; i < 6; i++) {
                    id = D_800D8570[i].id;
                    n = D_800D8570[i].percent * D_80141138 / 100;
                    if (n == 0) {
                        n = 1;
                    }
                    D_80153210[id].step = 0x10000 / n;
                }
            } else if (D_8014B78C < 0x10000) {
                D_80141138++;
                if (D_80141138 > 0x800) {
                    D_80141138 = 0x800;
                }
                for (i = 0; i < 6; i++) {
                    id = D_800D8570[i].id;
                    n = D_800D8570[i].percent * D_80141138 / 100;
                    if (n > 0x100) {
                        n = 0x100;
                    }
                    if (n < 2) {
                        n = 2;
                    }
                    D_80153210[id].step = 0x10000 / n;
                }
            }
        }
        break;
    case 2:
        D_80134830 += 0x100;
        if (D_80134830 == 0) {
            for (i = 0; i < 6; i++) {
                D_80153210[i].time = D_80153210[i].step;
            }
        }
        for (i = 0; i < 6; i++) {
            if (D_80153210[i].time < D_80134830) {
                D_80153210[i].on = 1;
                D_80153210[i].time += D_80153210[i].step;
            } else {
                D_80153210[i].on = 0;
            }
        }
        break;
    }
}

