#include "common.h"

void *allocParam();
/* Queues a pan change on a voice: if its effect exists and an event can be allocated, sends the pan (low byte)
 * as a type-0xC event, timed at the synth clock plus the effect's time offset, to the effect's handler (msg 3). */
void alSynSetPan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panValue;
  void *event;
  void *timeOffset;
  void *voiceState;
  void *synthState;

  voiceState = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceState) + 8));
  synthState = synth;
  panValue = pan;
  if (handler != NULL)
  {
    event = allocParam();
    if (event != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceState) + 8));
      time = *((s32 *) (((char *) synthState) + 0x1C));
      timeOffset = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) event) + 8)) = 12;
      do
      {
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) event) + 0xC)) = handler; *((s32 *) (((char *) event) + 0)) = 0; } while (0);
        time += timeOffset;
        *((s32 *) (((char *) event) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voiceState) + 8));
      timeOffset = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) timeOffset) + 8));
      handler(timeOffset, 3, event);
    }
  }
}
