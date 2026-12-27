typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { u32 w0, w1; } Ac; typedef struct { char p[0x54]; void *st; s16 x58, x5a, x5c, x5e, x60, x62; u16 x64; s16 x66, x68; u16 x6a; s16 x6c, x6e; s32 x70, x74, x78; char q[8]; s32 x84; } V; extern s16 audioPanCurve[]; Ac *emitVoiceResample(V *, s16 *, Ac *); s16 computeVolumeRamp(f64, f64, s32, u16 *); u32 osVirtualToPhysical(void *);
#define SV(p,f,r,t) { Ac *a_ = p; a_->w0 = 0x9000000 | ((f) << 16) | (u16)(r); a_->w1 = ((u32)(u16)(t##_h) << 16) | (u16)(t##_l); }
/* Emits the RSP audio commands that mix one voice for this frame: it applies the
 * stereo pan from audioPanCurve to the volume and ramp values when the voice is
 * flagged dirty, then loads the sample buffer. Advances the output offset by 0x170
 * and the voice's position by 0xB8. Returns the advanced command pointer. */
Ac *audioMixSamples(void *fl, s16 *outp, s32 c, s32 d, Ac *p) {
    V *voice = (V *)fl; Ac *a; u32 w; Ac *cmd = p;
    if (voice->x84 != 1 || d == 0) return cmd;
    { cmd = emitVoiceResample(voice, outp, cmd);
        if (voice->x78 != 0) {
            voice->x78 = 0;
            voice->x68 = (voice->x5a * audioPanCurve[voice->x58]) >> 15;
            voice->x66 = computeVolumeRamp(voice->x5c, voice->x68, voice->x74, &voice->x64);
            voice->x6e = (voice->x5a * audioPanCurve[0x7f - voice->x58]) >> 15;
            voice->x6c = computeVolumeRamp(voice->x5e, voice->x6e, voice->x74, &voice->x6a);
            { Ac *a = cmd++; a->w0 = 0x9000000 | (u16)voice->x68; a->w1 = ((u16)voice->x66 << 16) | voice->x64; } { Ac *a = cmd++; a->w0 = 0x9060000 | (u16)voice->x5c; a->w1 = ((u16)voice->x60 << 16) | (u16)voice->x62; } { Ac *a = cmd++; a->w0 = 0x9040000 | (u16)voice->x6e; a->w1 = ((u16)voice->x6c << 16) | voice->x6a; } { Ac *b = cmd; cmd++; b->w0 = 0x3010000 | (u16)voice->x5e; b->w1 = osVirtualToPhysical(voice->st); }
        } else { { Ac *b = cmd; cmd++; b->w0 = 0x3000000; b->w1 = osVirtualToPhysical(voice->st); } }
        *outp += 0x170; voice->x70 += 0xb8; return cmd; } }
