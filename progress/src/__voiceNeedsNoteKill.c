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
s32 __voiceNeedsNoteKill(void *arg0, s32 arg1, s32 arg2)
{
  Voice *v = *((Voice **) (((u8 *) arg0) + 0x50));
  s32 total = 0;
  s32 ret = 1;
  s32 d;
  while (v != NULL)
  {
    Voice *next;
    next = (*v).next;
    d = v->field08;
    total += d;
    if ((v->field0C == 5) && ((*v).field10 == arg1))
    {
      if (arg2 < total)
      {
        if (next != NULL)
        {
          if (arg0)
          {
            next->field08 += d;
          }
          else
          {
            next->field08 += d;
          }
        }
        alUnlink(v);
        alLink(v, (Voice **) (((u8 *) arg0) + 0x48));
        return ret;
      }
      ret = 0;
      break;
    }
    v = next;
  }

  if ((*v).field10 || total)
  {
    return ret;
  }
  else
  {
    return ret;
  }
}

