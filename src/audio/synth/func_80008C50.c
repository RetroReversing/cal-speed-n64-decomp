#include "common.h"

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
void *allocParam();

/* Queues a stop event (type 0xF) for a voice that has a handler: allocates an event block,
   stamps it with the synth's current time plus the handler's time offset, and sends it to
   the handler's owner as message 3. */
void alSynStopVoice(void *synth, void *voice) {
    s32 (*dispatch)(void *, s32, void *);
    s32 time;
    s32 timeOffset;
    void *evt;
    void *owner;
    void *handler;

    handler = M2C_FIELD(voice, void **, 8);
    if (handler != NULL) {
        evt = allocParam();
        if (evt != NULL) {
            handler = M2C_FIELD(voice, void **, 8);
            time = M2C_FIELD(synth, s32 *, 0x1C);
            timeOffset = M2C_FIELD(handler, s32 *, 0xD8);
            dispatch = (s32 (*)(void *, s32, void *))0xF;
            M2C_FIELD(evt, s16 *, 8) = 0xF;
            M2C_FIELD(evt, s32 *, 0) = 0;
            time += timeOffset;
            M2C_FIELD(evt, s32 *, 4) = time;
            handler = M2C_FIELD(voice, void **, 8);
            owner = M2C_FIELD(handler, void **, 0xC);
            dispatch = M2C_FIELD(owner, s32 (**)(void *, s32, void *), 8);
            dispatch(owner, 3, evt);
        }
    }
}
