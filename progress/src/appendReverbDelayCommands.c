typedef struct { u32 w0, w1; } W; typedef union { W words; long long int f; } Acmd;
typedef struct { char p[0x14]; s16 *state; f32 ratio; s32 pitch; f32 delta; s32 first; } RS;
typedef struct { u32 input, output; s16 ff, fb, gain; f32 rsinc, rsval; s32 rsdelta; f32 rsgain; void *lp; RS *rs; } ALDelay;
typedef struct { char p[0x14]; s16 *base; s16 *input; } ALFx;
f32 advanceOscillator(ALDelay *, s32);
Acmd *appendRingVertexLoad(ALFx *, s16 *, s32, s32, Acmd *);
u32 osVirtualToPhysical(void *);
#define SHIFTL(v, s, w) ((unsigned int) (((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define UP 0x8000

/* Appends the reverb delay's commands to p: a ring-buffer load of one frame of samples, plus a resample step when the delay resamples (its rate comes from the oscillator). Returns the next command. */
Acmd *appendReverbDelayCommands(ALFx *fx, ALDelay *d, s32 buff, Acmd *p) {
    s32 samplesPerFrame = 184;
    Acmd *ptr = p;
    s32 ratio, count, ringBuff = 0x2e0;
    s16 *out_ptr;
    f32 fincount, fratio, delta;
    s32 ramalign = 0, length;

    if (d->rs) {
        length = d->output - d->input;
        delta = advanceOscillator(d, samplesPerFrame);
        delta /= length;
        delta = (s32)(delta * UP);
        delta = delta / UP;
        fratio = 1.0 - delta;
        fincount = d->rs->delta + (fratio * (f32)samplesPerFrame);
        count = (s32)fincount;
        d->rs->delta = fincount - (f32)count;
        out_ptr = &fx->input[-(d->output - d->rsdelta)];
        ramalign = ((s32)out_ptr & 0x7) >> 1;
        ptr = appendRingVertexLoad(fx, out_ptr - ramalign, ringBuff, count + ramalign, ptr);
        ratio = (s32)(fratio * UP);
        {
            s32 o = buff >> 8;
            Acmd *_a = (Acmd *)ptr++;
            _a->words.w0 = SHIFTL(5, 24, 8) | SHIFTL(osVirtualToPhysical(d->rs->state), 0, 24);
            _a->words.w1 = SHIFTL(d->rs->first, 30, 2) | SHIFTL(ratio, 14, 16) | SHIFTL(ringBuff + (ramalign << 1), 2, 12) | SHIFTL(o, 0, 2);
        }
        d->rs->first = 0;
        d->rsdelta += count - samplesPerFrame;
    } else {
        out_ptr = &fx->input[-d->output];
        ptr = appendRingVertexLoad(fx, out_ptr, buff, samplesPerFrame, ptr);
    }
    return ptr;
}
