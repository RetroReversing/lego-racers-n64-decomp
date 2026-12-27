typedef struct { char pad[0x98]; union { u8 b; u32 w; } flags; } Emitter;
void advanceKeyframePath(Emitter *);
void buildTrailStrip(Emitter *);

/* Steps an active emitter: sets its 0x10 flag when its status bits match, then runs the update passes while the 0x2 flag is set. */
void stepEmitter(Emitter *emitter) {
    u8 flags = emitter->flags.b;
    if ((flags & 1) && !(flags & 8)) {
        if ((emitter->flags.w & 0x12000000) == 0x02000000) {
            emitter->flags.b = flags | 0x10;
        }
        if (emitter->flags.b & 2) {
            advanceKeyframePath(emitter);
            if (emitter->flags.b & 1) {
                buildTrailStrip(emitter);
            }
        }
    }
}
