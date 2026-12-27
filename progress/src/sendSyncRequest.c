typedef struct { s32 a; s16 b; s32 c; s32 d; s32 e; s32 f; s32 g; s32 ret; } Msg;
typedef struct { u8 pad[0x47A8]; Msg *msg; } O;
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
extern u8 gRequestQueue[];
extern u8 D_800873D0[];
extern u8 gReplyQueue[];

/* Sends a request to the server thread and waits for its reply. The request block lives on the
 * stack, and o->msg points at it while the server works on it. Returns the reply's ret field. */
s32 sendSyncRequest(O *owner, s32 cmd, s16 id, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    Msg req;

    req.a = cmd;
    req.b = id;
    req.c = p1;
    req.d = p2;
    req.e = p3;
    req.f = p4;
    req.g = p5;
    owner->msg = &req;
    osSendMesg(gRequestQueue, D_800873D0, 1);
    osRecvMesg(gReplyQueue, 0, 1);
    owner->msg = 0;
    return req.ret;
}
