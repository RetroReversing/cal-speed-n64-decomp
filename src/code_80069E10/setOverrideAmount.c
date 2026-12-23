#include "common.h"

extern s32 gOverrideFlags;
extern f32 gOverrideAmount;

/* Stores amount in gOverrideAmount. Flag 0x10 in gOverrideFlags is set while amount is positive and
 * cleared otherwise. */
void setOverrideAmount(f32 amount) {
    gOverrideAmount = amount;
    if (amount > 0.0f) {
        gOverrideFlags |= 0x10;
    } else {
        gOverrideFlags &= ~0x10;
    }
}
