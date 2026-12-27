typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread;
typedef struct { U32L t[16]; } OSTask;
typedef struct OSScTask_s { struct OSScTask_s *next; U32L state; U32L flags; void *framebuffer; OSTask list; OSMesgQueue *msgQ; OSMesg msg; } OSScTask;
struct NNScClient {
              NNScClient* next;
              OSMesgQueue* msgQ;
};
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
                NNScClient* clientList;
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
extern U32L nnscPerfStarted;
extern NNScPerf* nnscPerfPtr;
extern "C" void fatalError(const char*,int,int,int);
extern "C" {
S32L osRecvMesg(OSMesgQueue*,OSMesg*,S32L); S32L osSendMesg(OSMesgQueue*,OSMesg,S32L); void osWritebackDCacheAll(); S32L osSpTaskYielded(OSTask*); void osSpTaskLoad(OSTask*); void osSpTaskStartGo(OSTask*); void osViSwapBuffer(void*); u64 osGetTime(); void drainCompletedTasks(NNSched*,OSScTask*);
}
/* Graphics scheduler thread loop: takes each display task from the request queue, runs it on the RSP and RDP while timing it, swaps the framebuffer if the task asks for it, and signals the client. Never returns. */
void graphicsTaskLoop(NNSched* sched) {
    OSMesg ack = (OSMesg)0;
    OSScTask* task;
    U32L taskIdx;
    while (1) {
        osRecvMesg(&sched->graphicsRequestMQ, (OSMesg*)&task, 1);
        osWritebackDCacheAll();
        drainCompletedTasks(sched, task);
        if (sched->curAudioTask) {
            sched->graphicsTaskSuspended = (OSScTask*)task;
            osRecvMesg(&sched->waitMQ, &ack, 1);
            sched->graphicsTaskSuspended = 0;
        }
        if (nnscPerfPtr->gtask_cnt < 8) {
            taskIdx = nnscPerfPtr->gtask_cnt;
            nnscPerfPtr->gtask_stime[taskIdx] = ((u64)osGetTime() << 6) / 0xBB8ULL - nnscPerfPtr->retrace_time;
        }
        sched->curGraphicsTask = (OSScTask*)task;
        osSpTaskLoad(&task->list);
        osSpTaskStartGo(&task->list);
        osRecvMesg(&sched->rspMQ, &ack, 1);
        sched->curGraphicsTask = 0;
        if (nnscPerfPtr->gtask_cnt < 8) {
            nnscPerfPtr->rsp_etime[taskIdx] = ((u64)osGetTime() << 6) / 0xBB8ULL - nnscPerfPtr->retrace_time;
        }
        osRecvMesg(&sched->rdpMQ, &ack, 1);
        if (nnscPerfPtr->gtask_cnt < 8) {
            nnscPerfPtr->rdp_etime[taskIdx] = ((u64)osGetTime() << 6) / 0xBB8ULL - nnscPerfPtr->retrace_time;
            nnscPerfPtr->gtask_cnt++;
        }
        if (task->flags & 0x40) {
            osViSwapBuffer(task->framebuffer);
            nnscPerfStarted = 0;
        }
        osSendMesg(task->msgQ, task->msg, 1);
    }
}
