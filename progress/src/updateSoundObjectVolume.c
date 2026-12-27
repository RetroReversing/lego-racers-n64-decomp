typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[8]; } SoundObjectVtable;
typedef struct { u8 pad[0x10]; f32 scale; } VolumeSettings;
typedef struct { s16 delta; s16 index; VolumeSettings *(*fn)(void *, ...); } VtEntryVolume;
typedef struct { u8 p[0x38]; VtEntryVolume masterVolume; } ManagerVtable;
typedef struct { u8 pad[4]; ManagerVtable *vt; } SoundManager;
typedef struct { SoundObjectVtable *vt; SoundManager *manager; u8 pad[0xC]; s32 id; u8 p2[4]; s32 vol; } SoundObject;
void setSoundVolume(s32, s32);

/* Sets obj's volume from v (0..2, stored as 0..256), clamps it, and when the object is active applies it scaled by the manager's master volume. */
void updateSoundObjectVolume(SoundObject *obj, f32 v) {
    obj->vol = (s32)(v * 128.0f);
    if (obj->vol < 0) obj->vol = 0;
    if (obj->vol > 0x100) obj->vol = 0x100;
    if (obj->vt->e[6].fn((char *)obj + obj->vt->e[6].delta)) {
        VolumeSettings *settings = obj->manager->vt->masterVolume.fn((char *)obj->manager + obj->manager->vt->masterVolume.delta);
        setSoundVolume(obj->id, (s32)((f32)obj->vol * settings->scale));
    }
}
