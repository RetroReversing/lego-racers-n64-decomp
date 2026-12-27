typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 viFrameCountdown;
extern u32 viRetraceTicks, viLastCounter;
extern u64 viCounterTotal;
void *getViCurrentContext(void); void __osViSwapContext(void); u32 osGetCount(void); void __osTimerInterrupt(void); void osRecvMesg(OSMesgQueue *,void*,s32); void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown viFrameCountdown,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
void viMgrMain(void *mgrArg) {
    OSDevMgr *mgr;
    u16 *msg = NULL; s32 first = 0; u32 count; __OSViContext *ctx; OSDevMgr *q;
    mgr = mgrArg;
    viFrameCountdown = ((__OSViContext *)getViCurrentContext())->retraceCount;
    if (!viFrameCountdown) viFrameCountdown = 1;
    first = 0;
    q = mgr;
    for (;;) {
        osRecvMesg(q->evtQueue, &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--viFrameCountdown == 0) {
                ctx = getViCurrentContext();
                if (ctx->msgq) osSendMesg(ctx->msgq, ctx->msg, 0);
                viFrameCountdown = ctx->retraceCount;
            }
            viRetraceTicks++;
            if (first) {
                first = 0;
                count = osGetCount();
                viCounterTotal = count;
            }
            count = viLastCounter;
            viLastCounter = osGetCount();
            count = viLastCounter - count;
            viCounterTotal += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
