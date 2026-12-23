#include "common.h"

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    ALFilter filter;
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    void *ctrlList;
    void *ctrlTail;
    void *sources;
    s32 motion;
} ALEnvMixer;

typedef struct { u32 w0; u32 w1; } Acmd;

extern s32 osVirtualToPhysical(void *);
extern void alDebugAssert(void *, void *, s32);
extern s16 computeRampRate(f64, f64, s32, u16 *);
extern s16 alCosTable[];
extern u8 D_8001BF40[];
extern u8 D_8001BF44[];

/* Emits the RSP commands for one sub-frame of an envelope mixer: runs the upstream source, writes the two output-buffer setup commands, and on the first sub-frame of a segment sets up the volume and pan ramps. Advances the input pointer and the envelope's delta counter by outCount. */
Acmd *_pullSubFrame(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    ALEnvMixer *env = (ALEnvMixer *)filter;
    ALFilter *source = env->filter.source;
    Acmd *cmd = p;

    if (env->motion != 1 || !outCount) {
        return cmd;
    }
    if (!source) {
        alDebugAssert(D_8001BF40, D_8001BF44, 367);
    }
    cmd = (*(Acmd *(*)(void *, s16 *, s32, s32, Acmd *))source->handler)(source, inp, outCount, sampleOffset, cmd);

    {
        Acmd *c = cmd++;
        c->w0 = 0x08000000 | (u16)*inp;
        c->w1 = ((u32)(*outp + 0x440) << 16) | ((outCount << 1) & 0xFFFF);
    }
    {
        Acmd *c = cmd++;
        c->w0 = 0x08080000 | ((*outp + 0x580) & 0xFFFF);
        c->w1 = ((u32)(*outp + 0x6C0) << 16) | ((*outp + 0x800) & 0xFFFF);
    }

    if (env->first) {
        env->first = 0;
        env->ltgt = (env->volume * alCosTable[env->pan]) >> 15;
        env->lratm = computeRampRate((f64)env->cvolL, (f64)env->ltgt, env->segEnd, &env->lratl);
        env->rtgt = (env->volume * alCosTable[128 - env->pan - 1]) >> 15;
        env->rratm = computeRampRate((f64)env->cvolR, (f64)env->rtgt, env->segEnd, &env->rratl);
        {
            Acmd *c = cmd++;
            c->w0 = 0x09060000 | (u16)env->cvolL;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09040000 | (u16)env->cvolR;
            c->w1 = 0;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09020000 | (u16)env->ltgt;
            c->w1 = ((u32)(u16)env->lratm << 16) | env->lratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09000000 | (u16)env->rtgt;
            c->w1 = ((u32)(u16)env->rratm << 16) | env->rratl;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x09080000 | (u16)env->dryamt;
            c->w1 = (u16)env->wetamt;
        }
        {
            Acmd *c = cmd++;
            c->w0 = 0x03090000;
            c->w1 = osVirtualToPhysical(env->state);
        }
    } else {
        Acmd *c = cmd++;
        c->w0 = 0x03080000;
        c->w1 = osVirtualToPhysical(env->state);
    }
    *inp += outCount << 1;
    env->delta += outCount;
    return cmd;
}
