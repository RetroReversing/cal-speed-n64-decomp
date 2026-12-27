#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s16 x0, y0, x1, y1; } Rect68D20;

/* Lays out a columns x rows grid of cellW x cellH cells and writes each cell at index firstCell or later into rects, skipping earlier cells. */ void fillGridRects(s32 cellW, s32 cellH, s32 columns, s32 rowCount, s32 firstCell, Rect68D20 *rects) {
    s32 row;
    s32 col;

    for (row = 0; row < rowCount; row++) {
        for (col = 0; col < columns; col++) {
            if (row * columns + col >= firstCell) {
                Rect68D20 *rect = &rects[row * columns + col - firstCell];
                rect->x0 = col * cellW;
                rect->y0 = row * cellH;
                rect->x1 = (col + 1) * cellW - 1;
                rect->y1 = (row + 1) * cellH - 1;
            }
        }
    }
}

