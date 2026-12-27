typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[4]; VE *vt; } O;
typedef struct { u8 p[0x10]; f32 f; } X;
typedef struct { u8 p[4]; O *o; u8 q[0xC]; s32 h; u32 fl; s32 vol; } S;
s32 trySoundCommand(s32);
void sendTaskAndWait(void *);
void setSoundVolume(s32, s32);
/* Scales a sound's base volume by the owner's gain and applies it to the sound handle, waiting until the audio thread accepts the command. */ void updateSoundVolume(S *sound) {
    void *task;
    X *scale;
    if ((sound->fl & 0xA) != 0xA) return;
    task = sound->o->vt[7].f((u8 *)sound->o + sound->o->vt[7].d);
    sound->fl &= ~8;
    while (trySoundCommand(sound->h) == 0) sendTaskAndWait(task);
    scale = sound->o->vt[7].f((u8 *)sound->o + sound->o->vt[7].d);
    setSoundVolume(sound->h, (s32)((f32)sound->vol * scale->f));
}
