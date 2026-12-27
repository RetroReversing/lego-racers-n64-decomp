typedef struct { u8 b[0x24]; } TimedEmitter;
typedef struct {
    s32 unk0;
    u32 count;
    TimedEmitter *emitters;
} EmitterSet;
void updateTimedEmitter(TimedEmitter *, s32);

/* Advances every timed emitter in the set by the elapsed time x. */
void updateTimedEmitters(EmitterSet *set, s32 x) {
    u32 i;
    for (i = 0; i < set->count; i++) updateTimedEmitter(&set->emitters[i], x);
}
