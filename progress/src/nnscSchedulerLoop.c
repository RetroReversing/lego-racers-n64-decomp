typedef unsigned long U32L; typedef long S32L;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue;
typedef struct OSThread_s { char p[0x1b0]; } OSThread;
struct NNScClient { struct NNScClient *next; OSMesgQueue *msgQ; };
struct NNSched { U32L retraceMsg; U32L prenmiMsg;
 OSMesgQueue audioRequestMQ; OSMesg audioRequestBuf[8]; OSMesgQueue graphicsRequestMQ; OSMesg graphicsRequestBuf[8];
 OSMesgQueue retraceMQ; OSMesg retraceMsgBuf[8]; OSMesgQueue rspMQ; OSMesg rspMsgBuf[8]; OSMesgQueue rdpMQ; OSMesg rdpMsgBuf[8];
 OSMesgQueue waitMQ; OSMesg waitMsgBuf[8]; OSThread schedulerThread; OSThread audioThread; OSThread graphicsThread;
 struct NNScClient *clientList; void *curGraphicsTask; void *curAudioTask; void *graphicsTaskSuspended; U32L firstTime; };
struct NNScPerf { U32L gtask_cnt; U32L autask_cnt; u64 retrace_time; u64 gtask_stime[8]; u64 rdp_etime[8]; u64 rsp_etime[8]; u64 autask_stime[4]; u64 autask_etime[4]; u64 pad110; };
S32L osRecvMesg(OSMesgQueue *, OSMesg *, S32L); u64 osGetTime(void); void sendMesgToQueueList(struct NNSched *, OSMesg);
extern struct NNScPerf *nnscPerfPtr, *nnscCurPerf; extern struct NNScPerf nnscPerfBuf[4]; extern U32L nnscRetraceCount, nnscPerfIndex, nnscPerfStarted;
/* Scheduler main loop: waits on the retrace queue and counts retraces. On the retrace message it starts a new perf sample and forwards the message to the client queues; on the pre-NMI message it forwards that. */
void nnscSchedulerLoop(struct NNSched *sc) {
    OSMesg msg = 0;
    while (1) {
        osRecvMesg(&sc->retraceMQ, &msg, 1);
        nnscRetraceCount++;
        switch ((int)msg) {
        case 666:
            sendMesgToQueueList(sc, (OSMesg)sc);
            if (nnscPerfStarted == 0) {
                nnscPerfStarted = 1;
                nnscCurPerf = &nnscPerfBuf[nnscPerfIndex];
                nnscPerfIndex++; nnscPerfIndex &= 3;
                nnscPerfPtr = &nnscPerfBuf[nnscPerfIndex];
                nnscPerfPtr->autask_cnt = 0; nnscPerfPtr->gtask_cnt = 0;
                nnscPerfPtr->retrace_time = ((u64)osGetTime() << 6) / 0xBB8ULL;
            }
            break;
        case 669:
            sendMesgToQueueList(sc, (OSMesg)&sc->prenmiMsg);
            break;
        }
    }
}
