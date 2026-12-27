s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osCreateViManager();
s32 osSetEventMesg();
s32 osStartThread();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char videoModeTable[];
extern s32 __scMain;
typedef struct { short unk0; unsigned char pad_2[30]; short unk20; unsigned char pad_22[574]; int unk260; int unk264; int unk268; int unk26C; int unk270; int unk274; int unk278; int unk27C; } Scheduler;

/* Initializes the scheduler at sched: sets up its message queues, the VI manager and video mode, the retrace events, and starts the scheduler thread running __scMain. */
void osCreateScheduler(void *sched, s32 stackTop, s32 priority, u8 videoMode, u8 retraceCount) {
    void *msgQueue;
    void *thread;

    msgQueue = sched + 0x40;
    ((Scheduler *)sched)->unk0 = 1;
    ((Scheduler *)sched)->unk274 = 0;
    ((Scheduler *)sched)->unk278 = 0;
    ((Scheduler *)sched)->unk260 = 0;
    ((Scheduler *)sched)->unk27C = 0;
    ((Scheduler *)sched)->unk264 = 0;
    ((Scheduler *)sched)->unk268 = 0;
    ((Scheduler *)sched)->unk26C = 0;
    ((Scheduler *)sched)->unk270 = 0;
    ((Scheduler *)sched)->unk20 = 4;
    osCreateMesgQueue(msgQueue, sched + 0x58, 8);
    osCreateMesgQueue(sched + 0x78, sched + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((videoMode * 0x50) + videoModeTable);
    osViBlack(1);
    osSetEventMesg(4, msgQueue, 0x29B);
    osSetEventMesg(9, msgQueue, 0x29C);
    osSetEventMesg(0xE, msgQueue, 0x29D);
    osViSetEvent(msgQueue, 0x29A, retraceCount);
    thread = sched + 0xB0;
    osCreateThread(thread, 4, &__scMain, sched, stackTop, priority);
    osStartThread(thread);
}
