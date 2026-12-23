#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 acquireSoundCmdLock();
s32 wakeSoundThread();
s32 pushSoundCommand();
extern char *gVoiceSoundBase[];
/* Sets a voice's sound data base (base + voice*9 + 1) in gVoiceSoundBase and queues a command for the voice. */ void setVoiceSoundBase(s32 base, s16 voice)
{
  u16 cmd;
  acquireSoundCmdLock();
  cmd = voice - (-0x1FFE);
  pushSoundCommand(cmd);
  gVoiceSoundBase[voice] = ((long long) base) + ((voice * 9) + 1);
  wakeSoundThread();
}


