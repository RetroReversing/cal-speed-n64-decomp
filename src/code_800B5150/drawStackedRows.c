#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

s32 func_800B54EC(void *);
extern Vec3f gStackedRowOrigin;

/* Draws five rows stacked downward from gStackedRowOrigin, 25 units apart in y. */
void drawStackedRows(void) {
    Vec3f pos;
    s32 i;

    pos = gStackedRowOrigin;
    i = 0;
    do {
        func_800B54EC(&pos);
        i += 1;
        pos.y -= 25.0f;
    } while (i < 5);
}
