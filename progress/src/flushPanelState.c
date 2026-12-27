typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry;
typedef struct {
    s32 pending;
    s32 f4, f8, fC;
    s32 ready;
    u8 *owner;
    s32 f18;
    s32 valueA;
    s32 valueB;
    s32 f24[5];
    s32 f38;
} PanelState;
void resetPanelState(void *);
/* Sends the panel's pending values to its owner through the owner's vtable, then resets the panel. Returns 1 when nothing is pending. */
s32 flushPanelState(PanelState *state) {
    u8 *o;
    VEntry *e;
    if (state->pending == 0) {
        return 1;
    }
    if (state->valueA != 0) {
        o = state->owner;
        e = &(*(VEntry **)o)[17];
        e->fn(o + e->delta, state->valueA);
    }
    if (state->valueB != 0) {
        o = state->owner;
        e = &(*(VEntry **)o)[18];
        e->fn(o + e->delta, state->valueB);
    }
    resetPanelState(state);
    return state->pending == 0;
}
