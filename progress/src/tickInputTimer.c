typedef struct InputTimer {
    u8 pad00[0x8C];
    u32 coarseCount;
    u32 delta;
    u32 maxDelta;
    u8 pad98[0xC9E8 - 0x98];
    u8 inputState[0x113A8 - 0xC9E8];
    u32 lastTime;
} InputTimer;

u64 osGetTime(void);
u64 func_80024660(u64, u64);
void pollInputDevices(void *, u32);

/* Measures the time since the last call in 1/46875 s units, clamps it to maxDelta, stores it, and polls the input devices with that delta. */
s32 tickInputTimer(InputTimer *timer) {
    u64 t = osGetTime();
    u32 now = t;

    timer->delta = func_80024660(now - timer->lastTime, 46875);
    if (timer->maxDelta < timer->delta) {
        timer->delta = timer->maxDelta;
    }
    timer->lastTime = now;
    timer->coarseCount = now / 1000000;
    pollInputDevices(timer->inputState, timer->delta);
    return 1;
}
