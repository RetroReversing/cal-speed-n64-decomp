#include "common.h"

typedef s32 AddrWord;
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1, unk2, unk3, unk4, unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval, value; void *mq; s32 msg; } VRTimer;
void __osTimerServicesInit(void);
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
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
extern s16 alCosTable[];extern u8 D_8001BF40[],D_8001BF44[];extern void *alSynth;
extern void alDebugAssert(void *,void *,s32);extern void freeParamNode(void *);extern void freePVoice(void *,void *);
extern void *_pullSubFrame(VRALEnv *,s16 *,s16 *,s32,s32,void *);extern f32 decayVolume(f32,s32,s16,u16);

/* Mixes one audio frame of envelope state for `env`: walks the control queue (VRALParam list) up to `frameEnd`, handling each event (voice start, volume/pan/reverb ramps, direct pan or reverb, voice free, or forwarding to the handler), pulling the sub-frames in between via _pullSubFrame. Returns the updated command list pointer. */
void *alEnvmixerPull(VRALEnv *env, s16 *outBuf,s32 framesLeft,s32 frameEnd,void *cmdList){
s16 outL,outR;s32 prevTime=frameEnd,span;VRALParam *param,*voiceEv,*event;VRALEnv *owner;
outR=0;outL=0;
while(env->ctrl){
{s32 previous=prevTime;prevTime=env->ctrl->time;span=prevTime-previous;}if(framesLeft<span)break;
if(span<0)alDebugAssert(D_8001BF40,D_8001BF44,104);
if(span>160)alDebugAssert(D_8001BF40,D_8001BF44,105);
switch(env->ctrl->type){
case 13:
param=env->ctrl;owner=env;
if(param->reset)env->handler(env,8,0);
env->handler(env,5,param->value4);env->handler(env,9,0);
env->first=1;env->delta=0;env->segEnd=param->value3;
env->volume=(F(param,s16,16)*F(param,s16,16))>>15;env->pan=F(param,u8,18);
env->dry=alCosTable[F(param,u8,19)];env->wet=alCosTable[127-F(param,u8,19)];
if(param->value3){env->cvolL=1;env->cvolR=1;}
else {env->cvolL=(env->volume*alCosTable[env->pan])>>15;env->cvolR=(env->volume*alCosTable[127-env->pan])>>15;}
if(owner->input)owner->input->handler(owner->input,7,param->value);
break;
case 11:case 12:case 16:
cmdList=_pullSubFrame(env,&outL,&outR,span,frameEnd,cmdList);
if(env->delta>=env->segEnd){
env->targetL=(env->volume*alCosTable[env->pan])>>15;
env->targetR=(env->volume*alCosTable[127-env->pan])>>15;
env->delta=env->segEnd;env->cvolL=env->targetL;env->cvolR=env->targetR;
}else {
env->cvolL=decayVolume(env->cvolL,env->delta,env->ratemL,env->rateL);
env->cvolR=decayVolume(env->cvolR,env->delta,env->ratemR,env->rateR);
}
if(env->cvolL==0)env->cvolL=1;if(env->cvolR==0)env->cvolR=1;
if(env->ctrl->type==12)env->pan=env->ctrl->value;
if(env->ctrl->type==11){env->delta=0;env->volume=(env->ctrl->value*env->ctrl->value)>>15;env->segEnd=env->ctrl->value2;}
if(env->ctrl->type==16){env->dry=alCosTable[env->ctrl->value];env->wet=alCosTable[127-env->ctrl->value];}
env->first=1;break;
case 14:
param=env->ctrl;if(param->reset)env->handler(env,8,0);env->handler(env,5,param->value);env->handler(env,9,0);break;
case 15:cmdList=_pullSubFrame(env,&outL,&outR,span,frameEnd,cmdList);env->handler(env,4,0);break;
case 0:{struct Voice {u8 pad[0xd8];s32 offset;};void *synth=alSynth;voiceEv=env->ctrl;((struct Voice *)voiceEv->value)->offset=0;freePVoice(synth,(void *)voiceEv->value);}break;
default:cmdList=_pullSubFrame(env,&outL,&outR,span,frameEnd,cmdList);env->handler(env,env->ctrl->type,env->ctrl->value);break;
}
event=env->ctrl;framesLeft-=span;outR+=span*2;env->ctrl=event->next;if(!env->ctrl)env->tail=0;freeParamNode(event);
}
cmdList=_pullSubFrame(env,&outL,&outR,framesLeft,frameEnd,cmdList);if(env->delta>env->segEnd)env->delta=env->segEnd;return cmdList;
}
