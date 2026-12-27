#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 *gPatternStart;
extern u8 *gMatchStart;
extern s16 gSkipBudget;

/* Matches a space-separated pattern against text (letters and digits only count).
 * On success the text before the match is overwritten with '!' and 1 is returned;
 * otherwise the search restarts from the pattern start and 0 is returned at end of text. */
u8 matchNamePattern(u8 *pattern, u8 *text) {
    u8 ch;

    gPatternStart = pattern;
    for (;;) {
        if (*text == 0) {
            return 0;
        }
        if (*text == *pattern) {
            break;
        }
        text++;
    }
    gMatchStart = text;
    ch = *text;
    if (ch == *pattern) {
        do {
            text++;
        } while (*text == ch);
    }
    while (*pattern != 0 && *pattern == pattern[1]) {
        pattern++;
    }
    for (;;) {
        do {
            pattern++;
        } while (*pattern == ' ');
        if (*pattern == 0) {
            break;
        }
        gSkipBudget = 0;
        for (;;) {
            while (!((u32) (*text - 'A') < 26 || (u32) (*text - '0') < 10)) {
                text++;
            }
            if (*text == *pattern) {
                break;
            }
            if (*text == 0 || gSkipBudget == 0) {
                return matchNamePattern(gPatternStart, gMatchStart + 1);
            }
            gSkipBudget--;
            text++;
        }
        do {
            text++;
        } while (*text == *pattern && *text != pattern[1]);
    }
    while (gMatchStart < text) {
        *gMatchStart++ = '!';
    }
    matchNamePattern(gPatternStart, text);
    return 1;
}
