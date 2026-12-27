typedef struct { s32 flags; } Sub;
typedef struct { s32 unk0, unk4; Sub job; } LoadRequest;
extern u8 D_8003C218[]; extern s32 D_800827F8;
void noOpObjHook(LoadRequest *); void startLoadJob(Sub *, void *, s32);

/* Starts the load job embedded in req, first stopping a run that is still in progress. Always returns 1. */
s32 beginLoadJob(LoadRequest *req) {
    Sub *job = &req->job;
    if (req->job.flags & 1) noOpObjHook(req);
    startLoadJob(job, D_8003C218, D_800827F8);
    return 1;
}
