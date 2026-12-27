typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { u32 w0, w1; } Ac; typedef struct { s16 fc; char p[0x26]; void *fs; s32 z; } Lp; typedef struct { char p[0x14]; void *st; char q[8]; f32 dl; s32 first; char r[0xc]; } Rs;
typedef struct { u32 in, out; s16 ff, fb, gain; f32 rsinc, rsval; s32 rsd; f32 rsg; Lp *lp; Rs *rs; } Dl; typedef struct { char p[0x14]; s16 *base, *input; u32 len; Dl *d; u8 sc; } Fx;
extern struct { struct { char p[0x34]; struct { char q[0x24]; Fx *fx; } *ax; char r[8]; s32 rate; } *syn; s32 z[3]; Dl *d; s16 *base; Rs *rs; void *rss; Lp *lp; void *lps; } reverbPool; void initLowPassFilter(Lp *);
/* Configures the reverb effect from a parameter list: buffer length, then per delay line its in/out taps, feedback, feedforward and gain, with optional resampler and lowpass. */ void setupReverbFx(s32 *cfg) { u16 i, j; Dl *d; Fx *r = reverbPool.syn->ax->fx; j = 0; r->sc = cfg[j++]; r->len = cfg[j++]; r->d = reverbPool.d; r->base = reverbPool.base; r->input = r->base; for (i = 0; i < r->len; i++) r->base[i] = 0;
for (i = 0; i < r->sc; i++) { d = &r->d[i]; d->in = cfg[j++]; d->out = cfg[j++]; d->fb = cfg[j++]; d->ff = cfg[j++]; d->gain = cfg[j++];
if (cfg[j]) { d->rsinc = ((((f32)cfg[j++]) / 1000.0f) * 2.0) / reverbPool.syn->rate; { s32 n_ = d->out - d->in; f64 g_ = ((f32)cfg[j++]) / 173123.404906676; f64 l_ = n_; if (n_ < 0) l_ += 4294967296.0; d->rsg = g_ * l_; } d->rsval = 1.0f; d->rsd = 0; d->rs = reverbPool.rs; d->rs->st = reverbPool.rss; d->rs->dl = 0.0f; d->rs->first = 1; } else { d->rs = 0; j++; j++; }
if (cfg[j]) { d->lp = reverbPool.lp; d->lp->fs = reverbPool.lps; d->lp->fc = cfg[j++]; initLowPassFilter(d->lp); } else { d->lp = 0; j++; } } }


