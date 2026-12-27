typedef struct { s32 unk[4]; u32 baseDelay; s32 unk14; u32 timeLeft; s32 flags; } TimedEmitter;
extern s32 randomTableIndex;
extern u16 randomTable[];
void fireTimedEmitter(TimedEmitter *, u32);
static __inline__ s32 rnd(void) {
    randomTableIndex = (randomTableIndex + 1) & 0x3FF;
    return randomTable[randomTableIndex];
}
static __inline__ u32 rndn(u32 n) {
    if (n >= 0x400)
        return rnd() * (n / 1023);
    return rnd() % n;
}
/* Counts an emitter's delay down by elapsed time; when it runs out, fires the emitter, using a random delay if the random flag is set. */
void updateTimedEmitter(TimedEmitter *emitter, u32 elapsed) {
    u32 n;
    if (emitter->timeLeft) {
        if (elapsed >= emitter->timeLeft) {
            n = emitter->baseDelay;
            emitter->timeLeft = 0;
            if (emitter->flags & 2)
                n = rndn(n);
            fireTimedEmitter(emitter, n);
        } else {
            emitter->timeLeft -= elapsed;
        }
    }
}
