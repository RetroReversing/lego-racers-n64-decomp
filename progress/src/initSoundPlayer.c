extern f32 D_800CBF58, D_800CBF5C;
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x2C]; f32 a, b; VE *vt; } R;
typedef struct { s32 a, b, c, d; void *e; } P;
typedef struct { char p0[0xC]; s32 xc; char x10[0x30]; s32 x40, x44; char p1[8]; R *r; s32 x54; char p2[4]; s32 x5c; char p3[4]; s32 x64; } S;
s32 func_801014F8(s32, S *, P *); R *allocSoundVoice(s32, s32);

/* Starts a sound player: registers its request with the sound system, clears its counters, allocates its voice with the default volume and pitch, then sets its state to 2. */
void initSoundPlayer(S *sound) {
    R *voice;
    P request;

    request.a = 4;
    request.b = 1;
    request.c = 0;
    request.d = 0;
    request.e = sound->x10;
    sound->x44 = func_801014F8(sound->x40, sound, &request);
    sound->x5c = 0;
    sound->x64 = 500;
    voice = allocSoundVoice(sound->x54, 0xBC4);
    sound->r = voice;
    if (voice) {
        voice->a = D_800CBF58;
        voice->b = D_800CBF5C;
        sound->r->vt[2].f((char *)sound->r + sound->r->vt[2].d, 1);
    }
    sound->xc = 2;
}
