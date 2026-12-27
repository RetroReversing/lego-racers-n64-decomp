typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u32 a, b; } G; typedef struct FX { s32 z; G *(*h)(s32, G *); } FX; typedef struct { char p[0x30]; FX *f; } S; extern S *audioSynth;

/* Writes the synth's commands into the display list, then appends two fixed commands. Returns the new end. */
G *appendAudioSynthCommands(s32 synthId, G *dl) {
    G *p;
    { G *q = dl++; q->a = 0x020004E0; q->b = 0x2E0; }
    p = audioSynth->f->h(synthId, dl);
    { G *q = p++; q->a = 0x0C007FFF; q->b = 0x07C004E0; }
    { G *q = p++; q->a = 0x0C007FFF; q->b = 0x09300650; }
    return p;
}
