u32 readButtonCode(ButtonState *, ButtonSource *, s32);
#define BUTTON_EVENT(id, code) (((id) << 24) | ({ u32 ev_ = (code) | 0x50000000; ev_; }))

/* Reads the button code. When it changes, sends a release for the old code and a press for the new one to the sink. Always returns 1. */
s32 pollButtonState(ButtonState *state, ButtonSource *src, s32 c, s32 d) {
    u32 code;
    ButtonSink *sink;

    code = readButtonCode(state, src, c);
    if (code != state->lastCode) {
        sink = src->sink;
        if (sink != NULL) {
            if (state->lastCode) sink->vt->e[2].f((char *)sink + sink->vt->e[2].d, src, BUTTON_EVENT(state->id, state->lastCode), d);
            if (code) src->sink->vt->e[1].f((char *)src->sink + src->sink->vt->e[1].d, src, BUTTON_EVENT(state->id, code), d);
            state->lastCode = code;
        }
    }
    return 1;
}
