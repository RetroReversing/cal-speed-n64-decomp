#include "common.h"

/* adapted from similar verified C in alFxParamHdl in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Per-voice effect parameter slot. Written by alFxParamHdl; field meanings are partly open. */
typedef struct AlFxParam {
    s32 start;      /* 0x00: masked address, low 3 bits cleared */
    s32 end;        /* 0x04: masked address, low 3 bits cleared */
    s16 v8, vA, vC, vE;
    f32 rate;       /* 0x10 */
    s32 p14, p18;
    f32 decay;      /* 0x1C: per-sample decay step */
    void *buf;      /* 0x20: s16 buffer, filled by setLowPassCoefs */
    s32 p24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *alSynth;
extern f64 D_8001C0A0;
extern f64 D_8001C0A8;

void setLowPassCoefs(void *);

/* Writes one field of effect parameter slot (id - 2): id picks the slot
 * (8 fields per slot), and the field index picks what is stored. */
/* Writes one field of an effect parameter slot: (id - 2) picks the slot (8 fields each) and the field index picks what the value is stored as. */ s32 alFxParamHdl(AlFxBank *bank, s32 slot, s32 *valuePtr) {
    s32 paramIdx = slot - 2;
    s32 field = paramIdx % 8;
    s32 value;

    slot = paramIdx / 8;
    value = *valuePtr;
    switch (field) {
    case 0:
        bank->params[slot].start = value & ~7;
        break;
    case 1:
        bank->params[slot].end = value & ~7;
        break;
    case 3:
        bank->params[slot].v8 = value;
        break;
    case 2:
        bank->params[slot].vA = value;
        break;
    case 4:
        bank->params[slot].vC = value;
        break;
    case 5:
        bank->params[slot].rate = (f32)((f64)((f32)value / 1000.0f) * 2.0 / (f64)*(s32 *)(alSynth + 0x44));
        break;
    case 6: {
        f64 scale = (f64)(f32)value / D_8001C0A0;
        s32 diff = bank->params[slot].end - bank->params[slot].start;
        f64 diffF = (f64)diff;
        if (diff < 0) {
            diffF += D_8001C0A8;
        }
        bank->params[slot].decay = (f32)(scale * diffF);
        break;
    }
    case 7:
        if (bank->params[slot].buf != NULL) {
            *(s16 *)bank->params[slot].buf = value;
            setLowPassCoefs(bank->params[slot].buf);
        }
        break;
    }
    return 0;
}
