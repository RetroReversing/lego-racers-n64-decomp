typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { VT *vt; } EventSink;
typedef struct { char p[0x8c]; EventSink *sink; } InputDevice;
typedef struct { char p[0x18]; u32 buttons; s32 id; u32 dueTime; } ButtonState;
u32 readButtonCode(ButtonState *, InputDevice *);
#define SINK_CALL(sink, slot) (sink)->vt->e[slot].f((char *)(sink) + (sink)->vt->e[slot].d
#define EVENT_WORD(r) (state->id << 24) | ({ u32 e = r | 0x50000000; e; })

/* Debounces a button: a change starts a 50-tick wait, then the release and press events go to the sink. */
s32 debounceButtonState(ButtonState *state, u32 now, InputDevice *dev) {
    if (state->dueTime) {
        if (now >= state->dueTime) {
            EventSink *sink;
            u32 oldButtons = state->buttons;
            state->dueTime = 0;
            state->buttons = readButtonCode(state, dev);
            sink = dev->sink;
            if (sink != 0) {
                if (oldButtons) SINK_CALL(sink, 2), dev, EVENT_WORD(oldButtons), now);
                if (state->buttons) SINK_CALL(dev->sink, 1), dev, EVENT_WORD(state->buttons), now);
            }
        }
    } else if (state->buttons != readButtonCode(state, dev)) {
        state->dueTime = now + 0x32;
    }
    return 1;
}
