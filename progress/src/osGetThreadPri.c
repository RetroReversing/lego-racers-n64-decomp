extern void *__osRunningThread;

/* Returns the priority of thread, or of the running thread when thread is null. */
s32 osGetThreadPri(void *thread) {
    void *target;

    target = thread;
    if (target == NULL) {
        target = __osRunningThread;
    }
    return *(s32 *)((u8 *)target + 4);
}
