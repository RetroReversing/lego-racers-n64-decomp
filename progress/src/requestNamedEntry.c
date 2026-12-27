#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { u32 a, n; u16 c; char g[4]; char h[0x12]; } RequestResult;
typedef struct { char pad[4]; s32 handle; } WorkerRef;
typedef struct { s32 status; VT *vt; WorkerRef *worker; char pad[4]; char nameBuf[4]; } RequestSlot;

s32 compareStringNoCase(void*, void*), requestReplySync(s32, void*, s32, void*), sendWorkerRequest(s32, void*, u16, s32, void*, void*);
void setRequestStatus(void*, s32);

/* Finds the entry whose name matches (case-insensitively) among the 16 entries of the vtable, sends its index to the worker, and stores the resulting status. Returns 8 if no entry matches or the worker reports 5. */
s32 requestNamedEntry(RequestSlot *s, void *name) {
    char entryName[0x40];
    RequestResult result;
    s32 found = 0;
    u32 i;
    s32 r;
    s32 handle;

    for (i = 0; i < 16; i++) {
        VCO(s,4,9), i, entryName);
        if (!compareStringNoCase(name, entryName)) {
            found = 1;
            break;
        }
    }
    if (!found) return 8;
    requestReplySync(s->worker->handle, s->nameBuf, i, &result);
    handle = s->worker->handle;
    r = sendWorkerRequest(handle, s->nameBuf, result.c, result.n, result.h, result.g);
    if (r == 5) return 8;
    setRequestStatus(s, r);
    return s->status;
}
