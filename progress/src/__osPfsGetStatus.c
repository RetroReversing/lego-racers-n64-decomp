/* identical to func_80075DA0 in TRIPLE PLAY 2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in getPakStatus in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s8 pfsCacheBank;
extern u8 contPifRam;
extern s32 __osSiRawStartDma(s32, void *);
extern s32 __osPfsRequestOneChannel(s32, s32);
extern s32 pfsGetOneChannelData(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);

/* Reads the status of the controller pak on the given channel: asks the pak for
 * its data and returns a code: 2 when the status reports both busy bits, 1
 * when the pak id is not 0x100, 4 when the flag bit 4 is set, and otherwise
 * the result of the first request (0 on success). */
/* Reads the status of the controller pak on the given channel: asks the pak for its data and returns a code: 2 when the status reports both busy bits, 1 when the pak id is not 0x100, 4 when flag bit 4 is set, and otherwise the result of the first request (0 on success). */ s32 __osPfsGetStatus(s32 msgQueue, s32 channel)
{
  int timeoutFrames;
  s32 statusData[2];
  s32 msgBuf[2];
  s32 dmaResult;
  void *dmaBuf;
  timeoutFrames = 250;
  pfsCacheBank = timeoutFrames;
  __osPfsRequestOneChannel(channel, 0);
  dmaBuf = &contPifRam;
  __osSiRawStartDma(1, dmaBuf);
  osRecvMesg(msgQueue, msgBuf, 1);
  dmaResult = __osSiRawStartDma(0, dmaBuf);
  osRecvMesg(msgQueue, msgBuf, 1);
  pfsGetOneChannelData(channel, statusData);
  if ((((u8 *) statusData)[2] & 1) && (((u8 *) statusData)[2] & 2))
  {
    return 2;
  }
  if ((((u16 *) statusData)[1] & 0x1ff) != 0x100)
  {
    return 1;
  }
  if (((u8 *) statusData)[2] & 4)
  {
    return 4;
  }
  return dmaResult;
}
