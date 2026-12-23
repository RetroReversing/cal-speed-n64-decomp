#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRacerPriorities[];

/* Stores the priority value for one racer slot in gRacerPriorities. */ void setRacerPriority(s32 racerIndex, s8 priority) {
    *(gRacerPriorities + racerIndex) = priority;
}
