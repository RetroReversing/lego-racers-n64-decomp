typedef struct CarouselState {
    char pad[0x248];
    s32 flags;
    char pad1[0x298 - 0x24C];
    s8 index;
    char pad2[3];
    f32 current;
    s32 moveTimer;
    s32 moveDuration;
    f32 angles[8];
    f32 out;
} CarouselState;

/* Starts a one-step move of an 8-position carousel by delta positions, unless a move is already running. When snapCurrent is set, the displayed angle jumps to the old position first. Returns 1 if the move started. */
s32 startCarouselStep(CarouselState *c, s32 delta, s32 snapCurrent) {
    if (c->flags & 1) {
        return 0;
    }
    c->flags |= 1;
    c->moveTimer = 150;
    c->moveDuration = 150;
    if (snapCurrent) {
        c->current = c->angles[c->index];
    }
    c->index += delta;
    if (c->index >= 0) {
        c->index = c->index % 8;
    } else {
        c->index = c->index + 8;
    }
    c->out = c->index;
    return 1;
}
