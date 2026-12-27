typedef struct TimedEffect {
    u8 pad00[4];
    s32 eventId;
    u8 pad08[0x14];
    void *partA;
    void *partB;
    void *partC;
    s32 paramA;
    s32 paramB;
    u8 kindA;
    u8 kindB;
    u8 kindC;
    u8 pad33[5];
    u32 timer;
} TimedEffect;

void broadcastIdEvent(s32, s32, s32);
void rewindPartAnim(void *);
void seekPartToEnd(void *);
void advancePartAnim(void *, s32, s32, s32);
void clearPartAnimFlags06(void *);

/* Counts a timed effect down. When it expires, it broadcasts its event and finishes its three animation parts (rewinding or seeking each one by kind). */
void tickTimedEffect(TimedEffect *fx, u32 elapsed) {
    u32 remaining;
    remaining = fx->timer;
    if (remaining != 0) {
        if (elapsed >= remaining) {
            fx->timer = 0U;
            broadcastIdEvent(fx->eventId, 0x1C, 0);
            if (fx->kindA == 0xC8) {
                rewindPartAnim(fx->partA);
            } else {
                seekPartToEnd(fx->partA);
            }
            advancePartAnim(fx->partA, 0, fx->paramA, fx->paramB);
            clearPartAnimFlags06(fx->partA);
            if (fx->kindB == 0xCA) {
                rewindPartAnim(fx->partB);
            } else {
                seekPartToEnd(fx->partB);
            }
            advancePartAnim(fx->partB, 0, fx->paramA, fx->paramB);
            clearPartAnimFlags06(fx->partB);
            if (fx->kindC == 0xCC) {
                rewindPartAnim(fx->partC);
            } else {
                seekPartToEnd(fx->partC);
            }
            advancePartAnim(fx->partC, 0, fx->paramA, fx->paramB);
            clearPartAnimFlags06(fx->partC);
            return;
        }
        fx->timer = remaining - elapsed;
    }
}
