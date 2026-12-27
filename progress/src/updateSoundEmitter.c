typedef struct { s16 offset, unk2; s32 (*call)(); } VTableEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 a; f32 x4; s32 b[3]; Vec3 x14, x20; f32 x2c, x30; VTableEntry *vt; } SoundVoice;
typedef struct {
    char pad[0x14];
    s32 status;
    u8 flags;
    s32 unk1c;
    SoundVoice *voice;
    s32 soundId;
    void *model;
    s32 unk2c;
    Vec3 position;
    s32 soundGroup;
    s32 unk40;
    f32 volume;
    f32 pitch;
    f32 minDist;
    f32 maxDist;
    u8 loadState;
} SoundEmitter;

#define EMITTER_FLAG_VOICE 1
#define EMITTER_FLAG_POSITION 8
#define EMITTER_LOADED 0xFF
#define EMITTER_STATUS_ACTIVE 3

extern void updateEmitterPosition(SoundEmitter *);
extern void playPositionalSound(s32, s32, Vec3 *, f32, f32, f32, f32);
extern void setObjectScale(SoundVoice *, f32);
extern SoundVoice *allocSoundVoice(s32, s32);

static __inline__ void setVoiceRangeSquared(SoundVoice *voice, f32 minDist, f32 maxDist) { voice->x2c = minDist * minDist; voice->x30 = maxDist * maxDist; }

/* Per-frame update for one sound emitter: follows its source position, then plays a positional sound or drives a 3D voice. */
void updateSoundEmitter(SoundEmitter *o, Vec3 *v) {
    if (v && (o->flags & EMITTER_FLAG_POSITION)) {
        o->position.x = v->x;
        o->position.y = v->y;
        o->position.z = v->z;
    }
    if (o->loadState < EMITTER_LOADED) {
        o->status = EMITTER_STATUS_ACTIVE;
        return;
    }
    if (o->model) updateEmitterPosition(o);
    if (!(o->flags & EMITTER_FLAG_VOICE)) {
        playPositionalSound(o->soundId, o->soundGroup, &o->position, o->minDist, o->maxDist, o->volume, o->pitch);
    } else {
        SoundVoice *z = o->voice = allocSoundVoice(o->soundId, o->soundGroup);
        if (z) {
            Vec3 zero;
            setVoiceRangeSquared(o->voice, o->minDist, o->maxDist);
            setObjectScale(o->voice, o->volume);
            o->voice->x4 = o->pitch;
            o->voice->x14 = o->position;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            {
                SoundVoice *s = o->voice;
                Vec3 *t = &zero;
                s->x20.x = t->x;
                s->x20.y = t->y;
                s->x20.z = t->z;
            }
            o->status = EMITTER_STATUS_ACTIVE;
            z = o->voice;
            z->vt[2].call((char *)z + z->vt[2].offset, 1);
        }
    }
}
