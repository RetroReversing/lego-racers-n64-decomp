typedef unsigned long U32L; typedef long S32L;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue;
typedef struct OSThread_s { char p[0x1b0]; } OSThread;
typedef struct { U32L t[16]; } OSTask;
typedef struct OSScTask_s { struct OSScTask_s *next; U32L state; U32L flags; void *framebuffer; OSTask list; OSMesgQueue *msgQ; OSMesg msg; } OSScTask;
struct NNScClient { struct NNScClient* next; OSMesgQueue* msgQ; };
struct NNSched {
    U32L retraceMsg;
    U32L prenmiMsg;
    OSMesgQueue audioRequestMQ;
    OSMesg audioRequestBuf[8];
    OSMesgQueue graphicsRequestMQ;
    OSMesg graphicsRequestBuf[8];
    OSMesgQueue retraceMQ;
    OSMesg retraceMsgBuf[8];
    OSMesgQueue rspMQ;
    OSMesg rspMsgBuf[8];
    OSMesgQueue rdpMQ;
    OSMesg rdpMsgBuf[8];
    OSMesgQueue waitMQ;
    OSMesg waitMsgBuf[8];
    OSThread schedulerThread;
    OSThread audioThread;
    OSThread graphicsThread;
    struct NNScClient* clientList;
    OSScTask* curGraphicsTask;
    OSScTask* curAudioTask;
    OSScTask* graphicsTaskSuspended;
    U32L firstTime;
};
struct NNScPerf {
    U32L gtask_cnt;
    U32L autask_cnt;
    u64 retrace_time;
    u64 gtask_stime[8];
    u64 rdp_etime[8];
    u64 rsp_etime[8];
    u64 autask_stime[4];
    u64 autask_etime[4];
    u64 pad110;
};
extern struct NNScPerf* nnscPerfPtr;
extern S32L osRecvMesg(OSMesgQueue*, OSMesg*, S32L); extern S32L osSendMesg(OSMesgQueue*, OSMesg, S32L); extern void osWritebackDCacheAll(void); extern void spSetSignal0(void); extern S32L osSpTaskYielded(OSTask*); extern void osSpTaskLoad(OSTask*); extern void osSpTaskStartGo(OSTask*); extern u64 osGetTime(void);

/* Audio scheduler thread: runs queued audio tasks on the RSP, resuming a yielded graphics task after each one. */
void audioTaskLoop(struct NNSched *sched)
{
    OSMesg msg = (OSMesg)0;
    OSScTask *audioTask = (OSScTask *)0;
    OSScTask *gfxTask = (OSScTask *)0;
    U32L yieldFlag = 0;
    U32L taskCount;

    while (1) {
        osRecvMesg(&sched->audioRequestMQ, (OSMesg *)&audioTask, 1);
        osWritebackDCacheAll();
        yieldFlag = 0;
        gfxTask = (OSScTask *)sched->curGraphicsTask;
        if (gfxTask) {
            spSetSignal0();
            osRecvMesg(&sched->rspMQ, &msg, 1);
            if (osSpTaskYielded(&gfxTask->list)) {
                yieldFlag = 1;
            } else {
                yieldFlag = 2;
            }
        }
        if (nnscPerfPtr->autask_cnt < 4) {
            taskCount = nnscPerfPtr->autask_cnt;
            nnscPerfPtr->autask_stime[taskCount] = ((u64)osGetTime() << 6) / 0xBB8ULL - nnscPerfPtr->retrace_time;
        }
        sched->curAudioTask = (OSScTask *)audioTask;
        osSpTaskLoad(&audioTask->list);
        osSpTaskStartGo(&audioTask->list);
        osRecvMesg(&sched->rspMQ, &msg, 1);
        sched->curAudioTask = 0;
        if (nnscPerfPtr->autask_cnt < 4) {
            nnscPerfPtr->autask_etime[taskCount] = ((u64)osGetTime() << 6) / 0xBB8ULL - nnscPerfPtr->retrace_time;
            nnscPerfPtr->autask_cnt++;
        }
        if (sched->graphicsTaskSuspended) {
            osSendMesg(&sched->waitMQ, &msg, 1);
        }
        if (yieldFlag == 1) {
            osSpTaskLoad(&gfxTask->list);
            osSpTaskStartGo(&gfxTask->list);
        } else if (yieldFlag == 2) {
            osSendMesg(&sched->rspMQ, &msg, 1);
        }
        osSendMesg(audioTask->msgQ, audioTask->msg, 1);
    }
}
