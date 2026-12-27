typedef struct { s32 kind; s32 vec[3]; s32 flags; f32 x, y, z; } EmitterParams;
typedef struct {
    s32 flags;
    s32 vec[3];
    s32 kind;
    s32 state;
    s32 unk18;
    s32 unk1C;
    f32 x, y, z;
} Emitter;
void stopEmitter(Emitter *);

/* Sets an emitter's parameters, stopping any active run first. Marks the emitter as pending (state 4). */
void setEmitterParams(Emitter *emitter, EmitterParams *params) {
    u32 i;
    if (emitter->state) stopEmitter(emitter);
    emitter->kind = params->kind;
    for (i = 0; i < 3; i++) emitter->vec[i] = params->vec[i];
    emitter->flags = params->flags;
    emitter->x = params->x;
    emitter->y = params->y;
    emitter->z = params->z;
    emitter->state = 4;
}
