#include "common.h"

/* adapted from similar verified C in alSynSetPitch in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef s32 AddrWord;
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1, unk2, unk3, unk4, unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval, value; void *mq; s32 msg; } VRTimer;
typedef struct VRMenuObject { struct VRMenuObject *next; u8 pad04[11]; u8 red, green, blue; u8 pad12[8]; u8 enabled; } VRMenuObject;
typedef struct VRMenuItem { u8 pad00[14]; u8 value; u8 pad0F[5]; } VRMenuItem;
typedef struct VRMenuManager { u8 pad00[2]; s16 count; u8 pad04[12]; VRMenuItem *items; } VRMenuManager;
typedef struct PosStreamObj {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} PosStreamObj;
void *allocParam();

/* Queues a pitch update on the voice's effect: a VRALParam of type 7 carrying the float pitch, timed at the
 * synth clock (+0x1C) plus the effect's time offset (+0xD8), and sent to the effect's handler as type 3. */
/* Queues a pitch change on a voice's effect: a type-7 VRALParam carrying the float pitch, timed at the synth clock plus the effect's offset, sent to the effect handler as type 3. */ void alSynSetPitch(void *synth, void *voice, f32 pitch)
{
  void *effectObj;
  VRALParam *param;
  s32 time;
  if ((*((void **) (((char *) voice) + 8))) != NULL)
  {
    param = allocParam(synth, voice);
    if (param != NULL)
    {
      time = (s32) ((*((s32 *) (((char *) synth) + 0x1C))) + (*((s32 *) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xD8))));
      param->type = 7;
      *((f32 *) (((char *) param) + 0xC)) = pitch;
      param->next = NULL;
      param->time = time;
      effectObj = *((void **) (((char *) (*((void **) (((char *) voice) + 8)))) + 0xC));
      (*((s32 (**)(void *, s32, void *)) (((char *) effectObj) + 8)))(effectObj, 3, param);
    }
  }
}
