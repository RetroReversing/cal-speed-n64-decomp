#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 formatTimerDigits(f32 time, s8 *buf, u8 mode) {
    u32 v;
    u32 min;
    u32 sec;
    u32 cs;

    if (time < 0.0f) {
        time = 0.0f;
    }
    switch (mode) {
    case 'c':
        v = time;
        if (v > 999) {
            v = 999;
        }
        buf[0] = (v / 100) % 10;
        buf[1] = v / 10 - (v / 100) * 10;
        buf[2] = v % 10;
        buf[3] = 0;
        return 3;
    case 'f':
        min = (u32) time / 60;
        v = (u32) time % 60;
        cs = (u32) (time * 100.0f) % 100;
        buf[6] = 0;
        buf[1] = min % 10;
        buf[2] = v / 10;
        buf[3] = v % 10;
        buf[0] = (min / 10) % 10;
        buf[4] = cs / 10;
        buf[5] = cs % 10;
        return 6;
    }
    return 0;
}

