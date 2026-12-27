#include "common.h"

extern char D_8001BD20[];
extern char D_8001BD24[];
extern void alDebugAssert();
inline static char *soundSlot(char *table, s32 index)
{
  return table + (index * 4);
}

/* Binary-searches an instrument's sound table for the sound whose key and velocity ranges cover the request; returns NULL if none does. */
void *lookupSoundQuick(char *bank, unsigned char key, unsigned char velocity, unsigned char instIndex)
{
  char *instEntry;
  char *inst;
  char *sound;
  unsigned char *keyMap;
  s32 lo;
  s32 hi;
  s32 mid;
  u32 keyByte;
  u32 velByte;
  instEntry = (*((char **) (bank + 0x60))) + (instIndex * 16);
  inst = *((char **) ((*((char **) (bank + 0x60))) + (instIndex * 16)));
  hi = *((s16 *) (inst + 0xE));
  lo = 1;
  if (inst == NULL)
  {
    alDebugAssert(D_8001BD20, D_8001BD24, 886, (*((char **) (bank + 0x60))) + (instIndex * 16));
  }
  if (hi > 0)
  {
    keyByte = key & 0xFF;
    velByte = velocity & 0xFF;
    do
    {
      mid = (lo + hi) / 2;
      sound = *((char **) (soundSlot(inst, mid) + 0xC));
      keyMap = *((unsigned char **) (sound + 4));
      if ((((keyByte >= keyMap[2]) && (keyByte <= keyMap[3])) && (velByte >= keyMap[0])) && (velByte <= keyMap[1]))
      {
        return sound;
      }
      if ((keyByte < keyMap[2]) || ((velByte < keyMap[0]) && (keyByte <= keyMap[3])))
      {
        hi = mid - 1;
      }
      else
      {
        lo = mid + 1;
      }
    }
    while (lo <= hi);
  }
  return NULL;
}
