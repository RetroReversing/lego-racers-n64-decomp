
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

extern s32 imageWorkerMesgQueue[], imageWorkerBusy; s32 osRecvMesg(void *, void *, s32); void setEventPending(void);
/* Worker thread loop: waits for image requests on its queue. On message type 4 it clears the busy flag and signals the event. */ void imageWorkerThread(void) { s16 *msg; while (1) { osRecvMesg(imageWorkerMesgQueue, &msg, 1); if (*msg == 4) { imageWorkerBusy = 0; setEventPending(); } } }
