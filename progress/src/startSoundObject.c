typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define CALL_SLOT0(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d)

typedef struct SoundManager {
    VE *vt;
    char pad04[0x1B14];
    void *bank;             /* 0x1B18: passed to setActiveSoundBank */
    s32 unk1B1C;
    s32 queue;              /* 0x1B20: passed to setSoundQueueCurrent */
} SoundManager;

typedef struct SoundGain { char pad00[0xC]; f32 volume; } SoundGain;

typedef struct SoundObject {
    s32 unk00;
    SoundManager *manager;  /* 0x04 */
    s32 unk08;
    u32 flags;              /* 0x0C: 0x2 = started, 0x4 = looping, 0x8 = restart pending */
    s32 volume;             /* 0x10 */
    s32 channel;            /* 0x14 */
    f32 handleVolume;       /* 0x18 */
    s32 slotParam;          /* 0x1C */
    s32 soundId;            /* 0x20 */
    s32 handle;             /* 0x24 */
} SoundObject;

s32 requestSlotEntry(s32, s32, s32, s32, s32);
void *setActiveSoundBank(void *);
s32 setHandleVolume(s32, f32);
s32 setSlotVolumeById(s32, s32);
void setSoundQueueCurrent(s32);
s32 setSoundVolume(s32, s32);

/* Starts a sound object unless it is already started and not pending a restart.
 * Selects its bank and queue, requests a slot, applies the volumes, then marks it started. */
void startSoundObject(SoundObject *o, s32 looping) {
    if ((o->flags & 0xA) != 2) {
        s32 soundId;
        setSoundQueueCurrent(o->manager->queue);
        setActiveSoundBank(o->manager->bank);
        soundId = o->soundId;
        do { } while (0);
        o->handle = requestSlotEntry(soundId, o->volume, o->channel, 0, o->slotParam);
        setHandleVolume(o->handle, o->handleVolume);
        setSoundVolume(o->handle, o->volume * ((SoundGain *)CALL_SLOT0(o->manager, 11))->volume);
        setSlotVolumeById(o->handle, o->channel);
        o->flags &= ~8;
        o->flags |= 2;
        if (looping) o->flags |= 4;
    }
}
