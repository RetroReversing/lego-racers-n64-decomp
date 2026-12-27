typedef struct { char pad[0xCE]; u8 onTicks; u8 offTicks; u8 ticksLeft; s8 level; char pad2[6]; u8 onLevel; } BlinkState;

/* Counts down a blink cycle. When it ends, toggles the level between onLevel and 0 and reloads the matching tick count. Returns the level. */
f32 updateBlinkLevel(BlinkState *self) {
    u8 ticks;

    ticks = self->ticksLeft - 1;
    self->ticksLeft = ticks;
    if (!(ticks & 0xFF)) {
        if (self->level == 0) {
            self->level = (s8) self->onLevel;
            self->ticksLeft = (u8) self->onTicks;
        } else {
            self->level = 0;
            self->ticksLeft = (u8) self->offTicks;
        }
    }
    return (f32) self->level;
}
