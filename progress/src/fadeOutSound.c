typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[4]; VE *vt; } O;
typedef struct { u8 p[0x10]; f32 f; } X;
typedef struct { u8 p[4]; O *o; u8 q[0xC]; s32 h; u32 fl; s32 vol; } S;
s32 queueSoundStopQuery(s32);
void sendTaskAndWait(void *);
void setSoundVolume(s32, s32);
/* Fades a sound's volume down in steps of 0x20, sending a task each step, then waits until the sound has stopped. */
void fadeOutSound(S *sound) {
    void *task;
    X *scale;
    s32 volume;

    if ((sound->fl & 0xA) != 2) return;
    sound->fl |= 8;
    task = sound->o->vt[7].f((u8 *)sound->o + sound->o->vt[7].d);
    scale = sound->o->vt[7].f((u8 *)sound->o + sound->o->vt[7].d);
    for (volume = (s32)((f32)sound->vol * scale->f) - 0x20; volume > 0; volume -= 0x20) {
        sendTaskAndWait(task);
        setSoundVolume(sound->h, volume);
    }
    sendTaskAndWait(task);
    setSoundVolume(sound->h, 0);
    do { sendTaskAndWait(task); } while (queueSoundStopQuery(sound->h) == 0);
}
