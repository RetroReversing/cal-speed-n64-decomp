#include "common.h"

/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 __osContPifRam[16];
extern u8 gContChannelCount;

/**
 * Parameter names and comment.
 */
void contParseStatus(u8 *connectedMask, OSContStatus *statusOut) {
    u8 *pifEntry;
    __OSContRequesFormat resp;
    int i;
    u8 mask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifEntry = (u8*)&__osContPifRam;

    for (i = 0; i < gContChannelCount; i++, pifEntry += sizeof(resp), statusOut++) {
        resp = *((__OSContRequesFormat*)pifEntry);
        statusOut->errno = (resp.rxsize & 0xC0) >> 4;

        if (statusOut->errno != 0) {
            continue;
        }

        statusOut->type = ((resp.typel << 8) | resp.typeh);
        statusOut->status = resp.status;
        mask |= (1 << i);
    }
    *connectedMask = mask;
}
