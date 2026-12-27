/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char __osContPifRam[];
extern u8 __osContLastCmd;
s32 osRecvMesg(s32, s32, s32);
void osSiGetAccess(void);
void osSiRelAccess(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command and waits for the reply, then starts the PIF read DMA and returns its result. Holds the SI access lock for the whole sequence. */ s32 osContStartReadData(s32 mq)
{
    s32 ret;

    osSiGetAccess();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    osSiRelAccess();
    return ret;
}
