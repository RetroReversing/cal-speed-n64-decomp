#include "common.h"

/* identical to func_8000651C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E0BC in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACE0C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A414 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003886C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001318C in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A04DC in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004382C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 field08;
  s16 field0C;
  s16 pad0E;
  s32 field10;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);
/* Walks the active voice list of a sequence player and finds a voice playing the given note. If the note is found within maxElapsed ticks, it moves that voice to the free list and returns 1 so the caller can kill the note; otherwise returns 0. */ s32 __voiceNeedsNoteKill(void *seqp, s32 note, s32 maxElapsed)
{
  Voice *voice = *((Voice **) (((u8 *) seqp) + 0x50));
  s32 elapsed = 0;
  s32 needsKill = 1;
  s32 delta;
  while (voice != NULL)
  {
    Voice *next;
    next = (*voice).next;
    delta = voice->field08;
    elapsed += delta;
    if ((voice->field0C == 5) && ((*voice).field10 == note))
    {
      if (maxElapsed < elapsed)
      {
        if (next != NULL)
        {
          if (seqp)
          {
            next->field08 += delta;
          }
          else
          {
            next->field08 += delta;
          }
        }
        alUnlink(voice);
        alLink(voice, (Voice **) (((u8 *) seqp) + 0x48));
        return needsKill;
      }
      needsKill = 0;
      break;
    }
    voice = next;
  }

  if ((*voice).field10 || elapsed)
  {
    return needsKill;
  }
  else
  {
    return needsKill;
  }
}
