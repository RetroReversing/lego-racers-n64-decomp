/* identical to func_80054690 in PAPERBOY (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
extern s32 gAudioMsgQueueBlock[];

/* Waits on the audio message queue until a message with value 1 arrives, discarding any others. */ void waitForAudioAck(void) {
    s16 *msg;

    do {
        osRecvMesg(gAudioMsgQueueBlock[0] + 8, &msg, 1);
        osRecvMesg(gAudioMsgQueueBlock[0] + 8, NULL, 0);
    } while (*msg != 1);
}
