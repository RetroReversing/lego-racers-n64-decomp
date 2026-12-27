typedef struct { u8 *bitpattern; s32 pad; s32 out; } PlugArgs;
extern u8 gRequestQueue[], gReplyQueue[], D_800874B0[];
s32 func_8001DDB0(void *, void *, s32);
s32 func_8001DC80(void *, void *, s32);
/* Posts a plug request through the request and reply queues, waits for the reply, and returns its output word. */ s32 sendPlugRequest(u8 *this, u8 *bitpattern) {
    PlugArgs msg;
    msg.bitpattern = bitpattern;
    *(PlugArgs **)(this + 0x47A8) = &msg;
    func_8001DDB0(gRequestQueue, D_800874B0, 1);
    func_8001DC80(gReplyQueue, NULL, 1);
    *(PlugArgs **)(this + 0x47A8) = NULL;
    return msg.out;
}
