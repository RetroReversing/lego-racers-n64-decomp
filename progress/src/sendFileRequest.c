typedef struct { s32 cmd; s16 unit; s32 arg0, arg1, arg2, arg3; s32 result; } FileRequest;
extern u8 gRequestQueue[], D_800873F0[], gReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);

/* Posts a file request to the IO thread, blocks for the reply and returns its result. */
s32 sendFileRequest(u8 *fileState, s32 cmd, s16 unit, s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    FileRequest req;
    req.cmd = cmd; req.unit = unit; req.arg0 = arg0; req.arg1 = arg1; req.arg2 = arg2; req.arg3 = arg3;
    *(FileRequest **)(fileState + 0x47A8) = &req;
    osSendMesg(gRequestQueue, D_800873F0, 1);
    osRecvMesg(gReplyQueue, 0, 1);
    *(FileRequest **)(fileState + 0x47A8) = 0;
    return req.result;
}
