s32 __osDisableInt();
void __osRestoreInt(s32);
extern void *__osViNext;

/* Stores the retrace message queue, message and retrace count in the VI state block, with interrupts off. */
void osViSetEvent(s32 mq, s32 msg, s16 retraceCount) {
    s32 saved;

    saved = __osDisableInt();
    *(s32 *)((s8 *)__osViNext + 0x10) = mq;
    *(s32 *)((s8 *)__osViNext + 0x14) = msg;
    *(s16 *)((s8 *)__osViNext + 2) = retraceCount;
    __osRestoreInt(saved);
}
