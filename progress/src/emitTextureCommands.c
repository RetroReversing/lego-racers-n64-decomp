typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { u32 a, b; } Cmd;
typedef struct { char p[0xc]; u32 st, lp; char q[0x14]; s32 (*dma)(s32, s32, s32); s32 ds; char r[8]; s32 first; s32 mm; } LoadState;
/* Appends the command words for one texture load: an optional DMA-backed block load when nbytes is set, an optional extra command when fl bit 2 is set, and the main load descriptor. Clears the first-load flag and returns the advanced write pointer. */
Cmd *emitTextureCommands(Cmd *out, LoadState *state, s32 count, s32 nbytes, s16 imgFlags, s16 tileIndex, u32 fl) {
    s32 dmaAddr, dmaPad;
    if (nbytes > 0) {
        dmaAddr = state->dma(state->mm, nbytes, state->ds);
        dmaPad = dmaAddr & 7;
        nbytes += dmaPad;
        { Cmd *q = out++; q->a = 0x04000000 | (((nbytes + 8 - (nbytes & 7)) & 0xFFF) << 12) | (tileIndex & 0xFFF); q->b = dmaAddr - dmaPad; }
    } else {
        dmaPad = 0;
    }
    if (fl & 2) { Cmd *q = out++; q->a = 0x0F000000; q->b = state->lp & 0x1FFFFFFF; }
    { Cmd *q = out++; q->a = 0x01000000 | (state->st & 0xFFFFFF); q->b = (fl << 28) | (((count << 1) & 0xFFF) << 16) | (dmaPad << 12) | (imgFlags & 0xFFF); }
    state->first = 0;
    return out;
}
