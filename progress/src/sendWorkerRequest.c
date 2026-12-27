s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
extern u8 gRequestQueue[];
extern u8 D_80087410[];
extern u8 gReplyQueue[];

/* Posts a request on the request queue, waits for the worker's reply and returns its ret value. */
s32 sendWorkerRequest(WorkerOwner *owner, s32 kind, s16 slot, s32 p0, s32 p1, s32 p2) {
    WorkerMsg msg;
    msg.kind = kind;
    msg.slot = slot;
    msg.p0 = p0;
    msg.p1 = p1;
    msg.p2 = p2;
    owner->msg = &msg;
    osSendMesg(gRequestQueue, D_80087410, 1);
    osRecvMesg(gReplyQueue, 0, 1);
    owner->msg = 0;
    return msg.ret;
}
