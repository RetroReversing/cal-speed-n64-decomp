#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 expireTimedPlayback(s32, void *, f32);
void copyMatrix3x3();
void setSlotAnimFrame();
s32 getSlotFlags();
void setSlotFlags();
s32 releaseSoundRecord();
extern char gIdentityMatrix3x3[];
extern char gAnimAssetIds[];

/* Advances an animation playback by one frame step: when enabled, moves the frame index (wrapping at the clip length), flips the ping-pong bit and loads the new frame's data. Returns the playback result from expireTimedPlayback. */
s32 stepAnimPlayback(void *player, s32 enable, f32 rate, s32 applyChange) {
    s16 nextFrame;
    s16 frameCount;
    s32 frame;
    void *anim;

    if ((enable << 0x10) == 0) {
        releaseSoundRecord(player, 1);
        return 1;
    }
    anim = *(s32 **)((s8 *)player + 0x10);
    if (*(s32 *)((s8 *)player + 4) == 0) {
        *(s16 *)((s8 *)anim + 0x50) = 0;
    }
    if ((*(s16 *)((s8 *)anim + 0x50) == 0) || ((f64) rate == 0.0)) {
        frame = *(s32 *)((s8 *)player + 4) + 1;
        *(s32 *)((s8 *)player + 4) = frame;
        frameCount = *(s16 *)((s8 *)anim + 0x64);
        if (frame >= frameCount) {
            *(s32 *)((s8 *)player + 4) = (s32) (frameCount - 1);
        }
    }
    *(s16 *)((s8 *)anim + 0x50) = (s16) ((u16) *(s16 *)((s8 *)anim + 0x50) ^ 1);
    nextFrame = *(u16 *)((s8 *)anim + 0x62) + *(s32 *)((s8 *)player + 4);
    if (nextFrame != *(s16 *)((s8 *)anim + 0x52)) {
        setSlotAnimFrame(*(s16 *)((s8 *)anim + 6), (u16) *((u16 *)gAnimAssetIds + nextFrame));
        if (applyChange & 0xFF) {
            setSlotFlags(*(s32 *)((s8 *)anim + 4), getSlotFlags(*(s16 *)((s8 *)anim + 6)) & 0xFFFF7FFF);
            copyMatrix3x3(gIdentityMatrix3x3, (s8 *)anim + 8);
        }
        *(s16 *)((s8 *)anim + 0x52) = nextFrame;
    }
    return expireTimedPlayback((s32) anim, player, 1.0f) & 0xFF;
}
