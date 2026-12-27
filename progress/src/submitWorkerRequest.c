#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 sendWorkerRequest(s32, void *, u16, s32, void *, void *); void setRequestStatus(void *, s32);
/* Sends the request in req to the worker and stores its result as the job status; returns the job's status field, or 8 when the worker reports 5. */ s32 submitWorkerRequest(void *job, void *req) { s32 workerKind = I(I(job,8),4); s32 result = sendWorkerRequest(workerKind, (char*)job + 0x10, F(u16,req,0x26), I(req,0x28), (char*)req + 0x2c, (char*)req + 0x3c); if (result == 5) return 8; setRequestStatus(job, result); return I(job,0); }
