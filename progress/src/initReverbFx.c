typedef struct { u32 w0, w1; } Ac;
typedef struct { s16 cutoff; char pad[0x26]; void *state; s32 z; } LowpassFilter;
typedef struct { char pad[0x14]; void *state; char pad2[8]; f32 delay; s32 first; char pad3[0xc]; } Resampler;
typedef struct { u32 inOff, outOff; s16 feedforward, feedback, gain; f32 rsInc, rsVal; s32 rsPhase; f32 rsScale; LowpassFilter *lp; Resampler *rs; } DelayLine;
typedef struct { char pad[0x14]; s16 *base, *input; u32 len; DelayLine *lines; u8 lineCount; } ReverbFx;
typedef struct { char pad[0x18]; s32 rate; u8 preset; s32 *par; } ReverbCfg;
void *alHeapDBAlloc(void *, s32, void *, s32, s32); void initLowPassFilter(LowpassFilter *); extern s32 D_800309E0[], D_80030A48[], D_80030AD0[], D_80030AF8[], D_80030B20[], D_80030B48[];
#define AL(n,s) alHeapDBAlloc(0, 0, heap, n, s)

/* Builds a reverb effect from a preset table (or cfg->par for preset 6): a sample buffer, the delay lines
 * with their feedback/feedforward gains, and per line an optional resampler (detune) and lowpass filter. */
void initReverbFx(ReverbFx **fxOut, ReverbCfg *cfg, void *heap) { u16 i, j, k; s32 *params = 0; DelayLine *d; ReverbFx *r; *fxOut = r = AL(1, 0x2c); switch (cfg->preset) { case 1: params = D_800309E0; break; case 2: params = D_80030A48; break; case 5: params = D_80030AD0; break; case 3: params = D_80030AF8; break; case 4: params = D_80030B20; break; case 6: params = cfg->par; break; default: params = D_80030B48; break; } j = 0; r->lineCount = params[j++]; r->len = params[j++]; r->lines = AL(r->lineCount, sizeof(DelayLine)); r->base = AL(r->len, 2); r->input = r->base; for (k = 0; k < r->len; k++) r->base[k] = 0;
for (i = 0; i < r->lineCount; i++) { d = &r->lines[i]; d->inOff = params[j++]; d->outOff = params[j++]; d->feedback = params[j++]; d->feedforward = params[j++]; d->gain = params[j++];
if (params[j]) { d->rsInc = ((((f32)params[j++]) / 1000.0f) * 2.0) / cfg->rate; { s32 n_ = d->outOff - d->inOff; f64 g_ = ((f32)params[j++]) / 173123.404906676; f64 l_ = n_; if (n_ < 0) l_ += 4294967296.0; d->rsScale = g_ * l_; } d->rsVal = 1.0f; d->rsPhase = 0; d->rs = AL(1, 0x34); d->rs->state = AL(1, 0x20); d->rs->delay = 0.0f; d->rs->first = 1; } else { d->rs = 0; j++; j++; }
if (params[j]) { d->lp = AL(1, 0x30); d->lp->state = AL(1, 8); d->lp->cutoff = params[j++]; initLowPassFilter(d->lp); } else { d->lp = 0; j++; } } }
