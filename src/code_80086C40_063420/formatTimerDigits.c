#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Writes a time as one digit per byte into digits. Mode 'c' writes a 3-digit count capped at 999; mode 'f' writes mm:ss.cc as six digits. Returns the digit count, or 0 for an unknown mode. */ s32 formatTimerDigits(f32 seconds, s8 *digits, u8 mode) {
    u32 value;
    u32 minutes;
    u32 sec;
    u32 hundredths;

    if (seconds < 0.0f) {
        seconds = 0.0f;
    }
    switch (mode) {
    case 'c':
        value = seconds;
        if (value > 999) {
            value = 999;
        }
        digits[0] = (value / 100) % 10;
        digits[1] = value / 10 - (value / 100) * 10;
        digits[2] = value % 10;
        digits[3] = 0;
        return 3;
    case 'f':
        minutes = (u32) seconds / 60;
        value = (u32) seconds % 60;
        hundredths = (u32) (seconds * 100.0f) % 100;
        digits[6] = 0;
        digits[1] = minutes % 10;
        digits[2] = value / 10;
        digits[3] = value % 10;
        digits[0] = (minutes / 10) % 10;
        digits[4] = hundredths / 10;
        digits[5] = hundredths % 10;
        return 6;
    }
    return 0;
}

