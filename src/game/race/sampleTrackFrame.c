#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#define FLD(p, o) (*(f32 *)((u8 *)(p) + (o)))
void lerpVec3(f32 *, f32 *, f32, f32 *);
void transformVecDelta();
extern s32 D_800EC91C;
extern u16 *D_8014276C;
/* Samples a point and orientation frame on the track spline between two segments at the given input position, writing position and right/up/forward vectors. */ void sampleTrackFrame(s32 arg0, s32 segIndex, void *inPos, void *outPos, void *outFrame)
{
  f32 posA[3];
  f32 posB[3];
  f32 frameRight[3];
  f32 frameUp[3];
  f32 frameFwd[3];
  f32 curvedA[3];
  f32 curvedB[3];
  f32 curvedPos[3];
  f32 inDelta[3];
  void *segA;
  void *segB;
  f32 segT;
  f32 localT;
  f32 segScale;
  f32 tempT;
  f32 tangentA;
  f32 tangentB;
  f32 offsetE;
  f32 localTSq;
  s32 nextSegIdx;
  s32 i;
  s32 segIdx;
  s32 segCount;
  s32 wrapMask;
  segIdx = segIndex & 0xFFFF;
  nextSegIdx = segIdx + 1;
  segCount = (s32) (*D_8014276C);
  wrapMask = nextSegIdx < segCount;
  wrapMask = 0 - wrapMask;
  segA = ((u8 *) D_800EC91C) + (segIdx * 0x84);
  segB = ((u8 *) D_800EC91C) + ((nextSegIdx & wrapMask) * 0x84);
  transformVecDelta(segA, ((u8 *) segA) + 0xC, inPos, inDelta);
  segScale = (*((f32 *) (((u8 *) segA) + 0x58))) + (inDelta[0] * ((*((f32 *) (((u8 *) segA) + 0x60))) - (*((f32 *) (((u8 *) segA) + 0x5C)))));
  localT = (inDelta[2] - (inDelta[0] * (*((f32 *) (((u8 *) segA) + 0x5C))))) / segScale;
  if (inDelta[0] > 0.0f)
  {
    f32 t_a1;
    t_a1 = (inDelta[0] / ((*((f32 *) (((u8 *) segA) + 0x6C))) + (inDelta[2] * (*((f32 *) (((u8 *) segA) + 0x70)))))) * 0.5f;
    segT = 0.5f + t_a1;
  }
  else
  {
    do
    {
      tempT = (inDelta[0] / ((*((f32 *) (((u8 *) segA) + 0x64))) + (inDelta[2] * (*((f32 *) (((u8 *) segA) + 0x68)))))) * (-0.5f); segT = tempT + 0.5f;
    }
    while (0);
  }
  lerpVec3(((u8 *) segA) + 0x3C, ((u8 *) segA) + 0x48, segT, posA);
  lerpVec3(((u8 *) segB) + 0x3C, ((u8 *) segB) + 0x48, segT, posB);
  lerpVec3(posA, posB, localT, frameFwd);
  lerpVec3(((u8 *) segA) + 0x30, ((u8 *) segB) + 0x30, localT, frameRight);
  frameUp[0] = (frameFwd[1] * frameRight[2]) - (frameFwd[2] * frameRight[1]);
  frameUp[1] = (frameFwd[2] * frameRight[0]) - (frameFwd[0] * frameRight[2]);
  frameUp[2] = (frameFwd[0] * frameRight[1]) - (frameFwd[1] * frameRight[0]);
  for (i = 0; i < 3; i++)
  {
    ((f32 *) outFrame)[i] = frameRight[i];
    ((f32 *) outFrame)[i + 3] = frameUp[i];
    ((f32 *) outFrame)[i + 6] = frameFwd[i];
  }

  for (i = 0; i < 3; i++)
  {
    curvedA[i] = (*((f32 *) (((u8 *) segA) + (i * 4)))) + (((segT - 0.5f) * (*((f32 *) (((u8 *) segA) + 0x54)))) * (*((f32 *) (((u8 *) segA) + (0x30 + (i * 4))))));
  }

  for (i = 0; i < 3; i++)
  {
    curvedB[i] = (*((f32 *) (((u8 *) segB) + (i * 4)))) + (((segT - 0.5f) * (*((f32 *) (((u8 *) segB) + 0x54)))) * (*((f32 *) (((u8 *) segB) + (0x30 + (i * 4))))));
  }

  lerpVec3(curvedA, curvedB, localT, curvedPos);
  tangentA = (*((f32 *) (((u8 *) segA) + 0x74))) + (((*((f32 *) (((u8 *) segA) + 0x78))) - (*((f32 *) (((u8 *) segA) + 0x74)))) * segT);
  tangentB = -((*((f32 *) (((u8 *) segB) + 0x74))) + (((*((f32 *) (((u8 *) segB) + 0x78))) - (*((f32 *) (((u8 *) segB) + 0x74)))) * segT));
  localTSq = localT * localT;
  offsetE = (((localT * localTSq) * (tangentA + tangentB)) - (localTSq * ((2.0f * tangentA) + tangentB))) + (localT * tangentA);
  offsetE *= segScale;
  for (i = 0; i < 3; i++)
  {
    curvedPos[i] = curvedPos[i] - (offsetE * ((f32 *) outFrame)[i + 3]);
  }

  transformVecDelta(curvedPos, outFrame, inPos, outPos);
}


