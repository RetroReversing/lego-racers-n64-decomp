typedef struct { u8 *bitpattern; s32 pad; s32 out; } PlugArgs;
extern u8 gRequestQueue[], gReplyQueue[], D_800874D0[];
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);

/* Asks the pak thread whether a controller pak is plugged in: posts a request, waits for the reply and returns its result. */
s32 pakIsPlugged(u8 *pakThread, u8 *bitpattern) {
    PlugArgs args;
    args.bitpattern = bitpattern;
    *(PlugArgs **)(pakThread + 0x47A8) = &args;
    osSendMesg(gRequestQueue, D_800874D0, 1);
    osRecvMesg(gReplyQueue, NULL, 1);
    *(PlugArgs **)(pakThread + 0x47A8) = NULL;
    return args.out;
}
