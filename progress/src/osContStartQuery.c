/* identical to func_80069DF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 osSiGetAccess();
extern s32 osSiRelAccess();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 __osContPifRam[];
extern u8 __osContLastCmd;

/* Starts a controller status query on the message queue mq. If __osContLastCmd is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears __osContLastCmd, and returns the read's status. */
/* Starts a controller status query on the message queue mq, flushing any pending request first */ s32 osContStartQuery(s32 mq)
{
    s32 status;

    osSiGetAccess();
    if (__osContLastCmd != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    status = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 0;
    osSiRelAccess();
    return status;
}
