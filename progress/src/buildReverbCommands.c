typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { u32 w0, w1; } Ac; typedef struct { s16 fc; char p[0x26]; void *fs; s32 z; } Lp; typedef struct { char p[0x14]; void *st; char q[8]; f32 dl; s32 first; char r[0xc]; } Rs;
typedef struct { s32 in, out; s16 ff, fb, gain; f32 rsinc, rsval; s32 rsd; f32 rsg; Lp *lp; Rs *rs; } Dl; typedef struct { char p[0x14]; s16 *base, *input; u32 len; Dl *d; u8 sc; } Fx;
#define MIX(p,g,i,o) { Ac *a_ = (Ac *)(p); a_->w0 = 0xC000000 | ((u32)(g) & 0xffff); a_->w1 = (((u32)(i) & 0xffff) << 16) | ((u32)(o) & 0xffff); }
extern struct { char p[0x34]; struct { char p[0x20]; Fx *fx; } *ax; } *audioSynth; Ac *buildVoiceMixCommands(Ac *); Ac *queueRingDma(Fx *, s16 *, s32, Ac *); Ac *appendRingVertexLoad(Fx *, s16 *, s32, s32, Ac *); Ac *appendReverbDelayCommands(Fx *, Dl *, s32, Ac *); Ac *appendReverbCommands(Lp *, s32, Ac *);
/* Emits the RSP command list for one reverb pass and returns the next free command slot. */
Ac *buildReverbCommands(Ac *p) { Ac *cmd = p; Fx *fx = audioSynth->ax->fx; s16 i, buff1, buff2, input, output; s16 *in_ptr, *out_ptr, *prev = 0; Dl *line; cmd = buildVoiceMixCommands(p); input = 0x7c0; output = 0x930; buff1 = 0; buff2 = 0x170;
MIX(cmd++, 0xda83, 0x7c0, input); MIX(cmd++, 0x5a82, 0x930, input); cmd = queueRingDma(fx, fx->input, input, cmd); { Ac *a = cmd++; a->w0 = 0x2000000 | (output & 0xffffff); a->w1 = 0x170; }
for (i = 0; i < fx->sc; i++) { line = &fx->d[i]; in_ptr = &fx->input[-line->in]; out_ptr = &fx->input[-line->out]; if (in_ptr == prev) { s16 t = buff2; buff2 = buff1; buff1 = t; } else { cmd = appendRingVertexLoad(fx, in_ptr, buff1, 0xb8, cmd); } cmd = appendReverbDelayCommands(fx, line, buff2, cmd);
if (line->ff) { MIX(cmd++, (u16)line->ff, buff1, buff2); if (!line->rs && !line->lp) cmd = queueRingDma(fx, out_ptr, buff2, cmd); }
if (line->fb) { MIX(cmd++, (u16)line->fb, buff2, buff1); cmd = queueRingDma(fx, in_ptr, buff1, cmd); }
if (line->lp) cmd = appendReverbCommands(line->lp, buff2, cmd); if (!line->rs) cmd = queueRingDma(fx, out_ptr, buff2, cmd); if (line->gain) MIX(cmd++, (u16)line->gain, buff2, output); prev = &fx->input[line->out]; }
fx->input += 0xb8; if (fx->input > &fx->base[fx->len]) fx->input -= fx->len; { Ac *a = cmd++; a->w0 = 0xA000000 | (output & 0xffffff); a->w1 = (0x7c0 << 16) | 0x170; } return cmd; }
