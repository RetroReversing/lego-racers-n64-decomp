typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))



typedef struct PV { struct PV *n, *pr; s32 vv; char p[0x80]; } PV; typedef struct Pm { struct Pm *n; char p[0x18]; } Pm; typedef struct { char p[0x14]; s32 cnt, max; PV **src; void *fx; char q[0x20]; } Aux; typedef struct { s32 z; void *h; char p[0xc]; } Mb;
typedef struct { void *head; PV *fn, *fp, *an, *ap, *ln, *lp; s32 x1c, x20; void *dma; void *hp; Pm *pl; Mb *mb; Aux *ax; s32 npv, x3c, rate, mx, dr, first; } Syn; typedef struct { s32 vv, pv, up, bus; void *dma; void *hp; s32 rate; u8 fx; } Cf;
extern Syn *audioSynth; void *alHeapDBAlloc(void *, s32, void *, s32, s32); void alLink(void *, void *); void initSynthVoice(PV *, void *, void *); void *initReverbSlot(s32, Cf *, void *); void buildReverbCommands(void); void buildVoiceMixCommands(void);
/* Sets up the audio synth from a config: resets its state, allocates the voice, update and modifier pools from the heap, and picks the reverb or plain command handler. */
void initAudioSynth(Cf *cfg) { s32 i; PV *voice; PV *voices; void *heap = cfg->hp; Pm *mods, *mod; audioSynth->head = 0; audioSynth->npv = cfg->pv; audioSynth->x20 = 0; audioSynth->x1c = 0; audioSynth->rate = cfg->rate; audioSynth->mx = 0xb8; audioSynth->dma = cfg->dma; audioSynth->dr = 0; audioSynth->first = 1;
audioSynth->ax = alHeapDBAlloc(0, 0, heap, 1, sizeof(Aux)); audioSynth->ax->cnt = 0; audioSynth->ax->max = cfg->pv; audioSynth->ax->src = alHeapDBAlloc(0, 0, heap, cfg->pv, 4); audioSynth->mb = alHeapDBAlloc(0, 0, heap, 1, sizeof(Mb));
if (cfg->fx != 0) { audioSynth->ax->fx = initReverbSlot(0, cfg, heap); audioSynth->mb->h = buildReverbCommands; } else { audioSynth->mb->h = buildVoiceMixCommands; }
audioSynth->fn = 0; audioSynth->fp = 0; audioSynth->ln = 0; audioSynth->lp = 0; audioSynth->an = 0; audioSynth->ap = 0;
voices = alHeapDBAlloc(0, 0, heap, cfg->pv, sizeof(PV)); for (i = 0; i < cfg->pv; i++) { voice = &voices[i]; alLink(voice, &audioSynth->fn); voice->vv = 0; initSynthVoice(voice, audioSynth->dma, heap); audioSynth->ax->src[audioSynth->ax->cnt++] = voice; }
mods = alHeapDBAlloc(0, 0, heap, cfg->up, sizeof(Pm)); audioSynth->pl = 0; for (i = 0; i < cfg->up; i++) { mod = &mods[i]; mod->n = audioSynth->pl; audioSynth->pl = mod; } audioSynth->hp = heap; }
