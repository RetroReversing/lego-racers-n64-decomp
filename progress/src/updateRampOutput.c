typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct {
    char pad0[0xc];
    s32 elapsed;
    char pad10[0x30];
    s32 phase1Start;
    char pad44[0x10];
    s32 phase4Start;
    f32 slope1, slope2, slope4;
    s32 rateScale;
    char pad68[0x57];
    u8 updateInterval;
    u8 base1, base2, base3;
    u8 phase, output, frameCounter, phase1Limit, phase2Span, phase4Span;
    char pad_u[4];
    u8 savedOutput;
} RampState;
/* Advances a phased ramp: each phase moves the output value along a linear slope until its limit, then hands off to the next phase. Runs once every updateInterval ticks. */
void updateRampOutput(RampState *c) {
    s32 v;
    if (c->phase4Start - c->elapsed < 0 && c->phase < 4) { c->phase = 4; c->frameCounter = 1; c->savedOutput = c->output; }
    if (--c->frameCounter != 0) return;
    c->frameCounter = c->updateInterval;
    switch (c->phase) {
    case 1:
        v = (((u32)(c->elapsed - c->phase1Start) >> 8) * c->rateScale) >> 10;
        if (v < c->phase1Limit) c->output = c->base1 + (s32)(c->slope1 * (f32)v);
        else { c->phase = 2; c->output = c->base2; }
        break;
    case 2:
        v = ((((u32)(c->elapsed - c->phase1Start) >> 8) - c->phase1Limit) * c->rateScale) >> 10;
        if (v < c->phase2Span) c->output = c->base2 + (s32)(c->slope2 * (f32)v);
        else { c->phase = 3; c->output = c->base3; }
        break;
    case 3:
        break;
    case 4:
        v = (((u32)(c->elapsed - c->phase4Start) >> 8) * c->rateScale) >> 10;
        if (v < c->phase4Span) c->output = c->savedOutput - (s32)(c->slope4 * (f32)v * (f32)c->savedOutput);
        else { c->phase = 5; c->output = 0; }
        break;
    }
}
