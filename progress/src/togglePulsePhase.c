typedef struct { char p[0x14]; u32 now; } G;
typedef struct { s32 a, progress, target, c; u32 pulseA, pulseB; s32 d, flags, eventId; } O;

extern s32 randomTableIndex;
extern u16 randomTable[];
extern void broadcastIdEvent(s32, s32, s32), dispatchTableEvent(s32, s32, s32), fireTimedEmitter(O *, u32);

static __inline__ u16 nextRandom(void) {
    randomTableIndex = (randomTableIndex + 1) & 0x3FF;
    return randomTable[randomTableIndex];
}

static __inline__ u32 randomBelow(u32 n) {
    if (n >= 0x400) {
        return nextRandom() * (n / 1023);
    }
    return nextRandom() % n;
}

/* Ends the current phase of a two-phase pulse (bit 1 of flags) by broadcasting its event, then
 * starts the other phase. Each phase's length is what remains of its duration, randomized when
 * the matching flag bit (4 for phase A, 2 for phase B) is set. */
/* Switches a two-phase pulse to its other phase (flags bit 0 set means the first phase is running). It broadcasts the event of the phase that ends, then starts the next phase for its remaining length, randomized by flag bit 4 when the first phase ends or bit 2 when the second does. */ void togglePulsePhase(O *pulse, G *clock) {
    u32 elapsed, length;

    pulse->progress = 0;
    if (pulse->flags & 1) {
        if (pulse->eventId != -1) {
            broadcastIdEvent(pulse->target, pulse->eventId, 0);
        }
        elapsed = clock->now - pulse->pulseA;
        length = pulse->pulseB;
        if (elapsed < length) {
            length -= elapsed;
        }
        if (pulse->flags & 4) {
            length = randomBelow(length);
        }
        fireTimedEmitter(pulse, length);
        pulse->flags &= ~1;
    } else {
        if (pulse->eventId != -1) {
            dispatchTableEvent(pulse->target, pulse->eventId, 0);
        }
        elapsed = clock->now - pulse->pulseB;
        length = pulse->pulseA;
        if (elapsed < length) {
            length -= elapsed;
        }
        if (pulse->flags & 2) {
            length = randomBelow(length);
        }
        fireTimedEmitter(pulse, length);
        pulse->flags |= 1;
    }
}
