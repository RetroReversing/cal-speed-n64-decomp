#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
int abs(int);

/* Sets the fade weight at obj+0x714 from |obj+0x846|: full up to 1000, then a linear fade to 0 at 2000. When obj+0x718 is above 0.8 the band is wider: full up to 4000, fading to 0 at 5000. */ /* Sets the fade weight at obj+0x714 from the excess of |obj+0x846| over 1000. Full weight up to 1000 (3000 when obj+0x718 is above 0.8), then a linear fade to 0 over the next 1000 (2000 when the factor is above 0.8 stretch: 4000 bound). Bands: normal fades 1000-2000, wide-band 3000-4000. */ /* Sets the fade weight at obj+0x714 from |obj+0x846| less 1000: full inside the band, a linear fade out past it, and 0 once it is far enough. The band is wider when obj+0x718 is above 0.8. */ void updateFadeWeight(void *obj) {
    s32 excess;

    excess = (s16)(abs(*(s16 *)((u8 *)obj + 0x846)) - 0x3E8);
    if (excess < 0) {
        *(f32 *)((u8 *)obj + 0x714) = 1.0f;
        return;
    }
    if (*(f32 *)((u8 *)obj + 0x718) > 0.8f) {
        if (excess < 0xBB8) {
            *(f32 *)((u8 *)obj + 0x714) = 1.0f;
        } else if (excess < 0xFA0) {
            *(f32 *)((u8 *)obj + 0x714) = (f32)(0xFA0 - excess) * 0.001f;
        } else {
            *(s32 *)((u8 *)obj + 0x714) = 0;
        }
    } else {
        if (excess < 0x3E8) {
            *(f32 *)((u8 *)obj + 0x714) = (f32)(0x3E8 - excess) * 0.001f;
        } else {
            *(s32 *)((u8 *)obj + 0x714) = 0;
        }
    }
}
