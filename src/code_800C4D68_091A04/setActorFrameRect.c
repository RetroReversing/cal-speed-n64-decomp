#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK refreshActorDisplay(void *, s32);                 /* extern */
M2C_UNK setActorAsset(void *, s32, M2C_UNK);        /* extern */

/* Places an actor's display rectangle on the grid cell for frame in its texture (cells are cellWidth by cellHeight; the column is mirrored when the flip flag is set), then refreshes the display. */ void setActorFrameRect(void *actor, s32 frame, s32 cellWidth, s32 cellHeight) {
    s16 top;
    s16 left;
    s16 flippedLeft;
    s32 col;
    s32 columns;
    void *tex;

    if ((actor != NULL) && (((tex = M2C_FIELD(actor, M2C_UNK **, 8), (tex != NULL)) && (M2C_FIELD(tex, u16 *, 0x10) != 0)) || (setActorAsset(actor, M2C_FIELD(actor, s32 *, 0), 1), (M2C_FIELD(actor, M2C_UNK **, 8) != NULL)))) {
        columns = (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 8), u16 *, 0x10) / cellWidth;
        if (columns == 0) {
            columns = 1;
        }
        col = frame % columns;
        top = (frame / columns) * cellHeight;
        M2C_FIELD(actor, s16 *, 0x1C) = top;
        M2C_FIELD(actor, s16 *, 0x1E) = (s16) ((top + cellHeight) - 1);
        if (M2C_FIELD(actor, u8 *, 0x19) != 0) {
            flippedLeft = ((s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 8), u16 *, 0x10) % cellWidth) + (((columns - col) - 1) * cellWidth);
            M2C_FIELD(actor, s16 *, 0x20) = flippedLeft;
            M2C_FIELD(actor, s16 *, 0x22) = (s16) ((flippedLeft + cellWidth) - 1);
        } else {
            left = col * cellWidth;
            M2C_FIELD(actor, s16 *, 0x20) = left;
            M2C_FIELD(actor, s16 *, 0x22) = (s16) ((left + cellWidth) - 1);
        }
        refreshActorDisplay(actor, col);
    }
}

