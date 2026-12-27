/* identical to func_80070EF4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E754 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060CF4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009CA34 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osTimerInterrupt in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *__osBaseTimer;
extern u32 gOsTimerCount;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
/* Runs on the compare interrupt: fires every expired timer and reprograms the compare register for the next one. */ void __osTimerInterrupt(void) {
    OSTimer *timer;
    u32 count;
    u32 elapsed;

    if (__osBaseTimer->next == __osBaseTimer) {
        return;
    }
    for (;;) {
        timer = __osBaseTimer->next;

        if (timer == __osBaseTimer) {
            __osSetCompare(0);
            gOsTimerCount = 0;
            break;
        }

        count = osGetCount();
        elapsed = count - gOsTimerCount;
        gOsTimerCount = count;

        if (elapsed < timer->value) {
            timer->value -= elapsed;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            osSendMesg(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            __osInsertTimer(timer);
        }
    }
}
