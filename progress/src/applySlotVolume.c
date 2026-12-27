typedef struct { s32 flags; } EmitterFlags;
typedef struct { u8 p[8]; EmitterFlags *flags; } EmitterOwner;
typedef struct { s32 x; EmitterOwner *owner; u8 p[0xC]; s32 volume; u8 q[0xC]; s32 id; } SoundEmitter;
void setSlotVolumeById(s32, s32);

/* Maps a level in -1..1 to a 0..256 slot volume (silent when flag 4 is set) and applies it to the emitter's slots. */
void applySlotVolume(SoundEmitter *emitter, f32 level) {
    if (emitter->owner->flags->flags & 4) level = 0.0f;
    emitter->volume = (s32)(level * 128.0f) + 0x80;
    if (emitter->volume < 0) emitter->volume = 0;
    if (emitter->volume > 0x100) emitter->volume = 0x100;
    setSlotVolumeById(emitter->id, emitter->volume);
}
