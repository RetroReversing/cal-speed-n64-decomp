#include "common.h"

typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char D_8001C070[];
extern char D_8001C074[];
void alDebugAssert(char *, char *, s32);
Acmd *_saveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadOutputBuffer(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *_filterBuffer(void *lp, s32 buff, s32 count, Acmd *p);

/* Pulls one frame of the reverb effect: runs the upstream filter into the mix buffer, then applies each delay section (feedforward, feedback, lowpass, resample, gain) against the reverb's circular input history, and finally moves the result back out to DMEM. Returns the updated command list. */
Acmd *alFxPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    Acmd *cmd = p;
    ALFx *fx = (ALFx *)filter;
    ALFilter *source = fx->filter.source;
    s16 sec, bufA, bufB, inDmem, outDmem, tmp;
    s16 *inPtr, *outPtr, *prevOut = 0;
    ALDelay *d;

    if (!source) {
        alDebugAssert(D_8001C070, D_8001C074, 75);
    }
    cmd = (*source->handler)(source, outp, outCount, sampleOffset, p);

    inDmem = 0x6C0;
    outDmem = 0x800;
    bufA = 0;
    bufB = 0x140;

    aSetBuffer(cmd++, 0, 0, 0, outCount << 1);
    aMix(cmd++, 0, 0xDA83, 0x6C0, inDmem);
    aMix(cmd++, 0, 0x5A82, 0x800, inDmem);
    cmd = _saveBuffer(fx, fx->input, inDmem, outCount, cmd);
    aClearBuffer(cmd++, outDmem, outCount << 1);

    for (sec = 0; sec < fx->section_count; sec++) {
        d = &fx->delay[sec];
        inPtr = &fx->input[-d->input];
        outPtr = &fx->input[-d->output];

        if (inPtr == prevOut) {
            tmp = bufB;
            bufB = bufA;
            bufA = tmp;
        } else {
            cmd = _loadBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        cmd = _loadOutputBuffer(fx, d, bufB, outCount, cmd);

        if (d->ffcoef) {
            aMix(cmd++, 0, (u16)d->ffcoef, bufA, bufB);
            if (!d->rs && !d->lp) {
                cmd = _saveBuffer(fx, outPtr, bufB, outCount, cmd);
            }
        }
        if (d->fbcoef) {
            aMix(cmd++, 0, (u16)d->fbcoef, bufB, bufA);
            cmd = _saveBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        if (d->lp) {
            cmd = _filterBuffer(d->lp, bufB, outCount, cmd);
        }
        if (!d->rs) {
            cmd = _saveBuffer(fx, outPtr, bufB, outCount, cmd);
        }
        if (d->gain) {
            aMix(cmd++, 0, (u16)d->gain, bufB, outDmem);
        }
        prevOut = &fx->input[d->output];
    }

    fx->input += outCount;
    if (fx->input > &fx->base[fx->length]) {
        fx->input -= fx->length;
    }

    aDMEMMove(cmd++, outDmem, 0x6C0, outCount << 1);
    return cmd;
}
