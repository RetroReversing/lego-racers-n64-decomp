typedef struct { u8 *bitpattern; s32 pad; s32 result; } PakRequest;
extern u8 gRequestQueue[], gReplyQueue[], gPakRequestMsg[];
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);

/* Publishes a request for bitpattern to the pak thread through gPakRequestMsg, blocks until the reply arrives, and returns the result. */
s32 sendPakRequestAndWait(u8 *pak, u8 *bitpattern) {
    PakRequest req;
    req.bitpattern = bitpattern;
    *(PakRequest **)(pak + 0x47A8) = &req;
    osSendMesg(gRequestQueue, gPakRequestMsg, 1);
    osRecvMesg(gReplyQueue, NULL, 1);
    *(PakRequest **)(pak + 0x47A8) = NULL;
    return req.result;
}
