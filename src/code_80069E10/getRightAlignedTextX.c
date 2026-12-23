#include "common.h"

s32 measureTextWidth();

/* Returns the x position that right-aligns text so its right edge sits at rightX. */
s16 getRightAlignedTextX(s32 text, s32 rightX) {
    return (s16) (rightX - measureTextWidth());
}
