typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 pos, dir; s32 z; } EffectParams;
typedef struct { char pad[0xd04]; s32 flags; } Source;
typedef struct { char pad[0x1998]; EffectParams *current; } EffectSystem;
typedef struct { s32 pad[3]; s32 state; EffectSystem *effects; s32 mirrored; } Emitter;
extern Vec3 D_800CBE34, D_800CBE28;
extern void func_8012C8F0(EffectSystem *, Source *, s32);

/* Spawns one effect for an emitter from a source, unless the emitter is already spawned or the source has flag 0x10. Mirrors Y when the emitter is flagged. */
void spawnMirroredEffect(Emitter *emitter, Source *source) {
    EffectParams effect;
    if (source && emitter->state != 2 && !(source->flags & 0x10)) {
        effect.dir = D_800CBE34;
        effect.pos = D_800CBE28;
        if (emitter->mirrored) {
            effect.dir.y = -effect.dir.y;
            effect.pos.y = -effect.pos.y;
        }
        effect.z = 0;
        emitter->effects->current = &effect;
        func_8012C8F0(emitter->effects, source, 3);
        emitter->effects->current = 0;
        emitter->state = 2;
    }
}
