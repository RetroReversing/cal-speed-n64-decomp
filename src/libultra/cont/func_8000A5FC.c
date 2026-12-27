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

extern u32 gContPifBuf[16];
extern u8 gContChannelCount;

/* Reads each channel's init/query response from PIF RAM into statusOut[i] (type and status) and writes a bitmask of the connected channels to connectedMaskOut. */ void osContGetInitData(u8 *connectedMaskOut, OSContStatus *statusOut) {
    u8 *pifResponse;
    __OSContRequesFormat response;
    int i;
    u8 connectedMask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifResponse = (u8*)&gContPifBuf;

    for (i = 0; i < gContChannelCount; i++, pifResponse += sizeof(response), statusOut++) {
        response = *((__OSContRequesFormat*)pifResponse);
        statusOut->errno = (response.rxsize & 0xC0) >> 4;

        if (statusOut->errno != 0) {
            continue;
        }

        statusOut->type = ((response.typel << 8) | response.typeh);
        statusOut->status = response.status;
        connectedMask |= (1 << i);
    }
    *connectedMaskOut = connectedMask;
}
