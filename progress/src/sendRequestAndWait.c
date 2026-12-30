typedef struct { s32 a; s32 b; u8 c; s32 d; s32 e; s32 f; s32 ret; } Msg;
typedef struct { u8 pad[0x47A8]; Msg *msg; } O;
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
extern u8 gRequestQueue[];
extern u8 gRequestSignalToken[];
extern u8 gReplyQueue[];

/* Posts a request record to the request queue and blocks until the reply arrives; returns the reply's result. */
s32 sendRequestAndWait(O *owner, s32 cmd, s32 arg1, u8 flags, s32 arg3, s32 arg4, s32 arg5) {
    Msg request;

    request.a = cmd;
    request.b = arg1;
    request.c = flags;
    request.d = arg3;
    request.e = arg4;
    request.f = arg5;
    owner->msg = &request;
    osSendMesg(gRequestQueue, gRequestSignalToken, 1);
    osRecvMesg(gReplyQueue, 0, 1);
    owner->msg = 0;
    return request.ret;
}
