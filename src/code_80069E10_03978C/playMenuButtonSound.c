#include "common.h"

/* Plays a menu sound for the buttons mask: B (0x4000) plays 0x56, Start (0x1000) plays 0x4D, and A
 * (0x8000) plays 0x58. B and Start take priority, and only the first match plays. */
void playMenuButtonSound(s32 buttons) {
    if (buttons & 0x4000) {
        playMenuSound(0x56);
        return;
    }
    if (buttons & 0x1000) {
        playMenuSound(0x4D);
        return;
    }
    if (buttons & 0x8000) {
        playMenuSound(0x58);
    }
}
