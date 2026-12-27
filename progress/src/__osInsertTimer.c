typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osBaseTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list __osBaseTimer (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
OSTime __osInsertTimer(OSTimer* timer) {
    OSTimer* cur;
    OSTime remaining;
    u32 savedMask = __osDisableInt();

    cur = __osBaseTimer->next;
    remaining = timer->value;
    for (; cur != __osBaseTimer && remaining > cur->value; cur = cur->next) {
        remaining -= cur->value;
    }

    timer->value = remaining;

    if (cur != __osBaseTimer) {
        cur->value -= remaining;
    }

    timer->next = cur;
    timer->prev = cur->prev;
    cur->prev->next = timer;
    cur->prev = timer;
    __osRestoreInt(savedMask);
    return remaining;
}
