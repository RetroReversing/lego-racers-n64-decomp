typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[4]; VE *vt; } O;
typedef struct { u8 p[0x10]; f32 f; } X;
typedef struct { u8 p[4]; O *o; u8 q[4]; s32 id; u8 r[4]; s32 h; u32 fl; s32 vol; } S;
s32 getSoundHandle(s32);
void setSoundVolume(s32, s32);
/* Applies the channel's volume once, scaled by the bank entry's gain, to its sound handle. Flag 2 marks the volume as applied; flag 4 is set when looping. Returns 0 if already applied. */ s32 startSoundVolume(S *chan, s32 looping) {
    X *gain;
    if (chan->fl & 2) return 0;
    chan->h = getSoundHandle(chan->id);
    gain = chan->o->vt[7].f((u8 *)chan->o + chan->o->vt[7].d);
    setSoundVolume(chan->h, (s32)((f32)chan->vol * gain->f));
    chan->fl |= 2;
    if (looping != 0) chan->fl |= 4;
    return 1;
}
