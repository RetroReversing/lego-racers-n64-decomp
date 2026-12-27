typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

typedef struct { u8 c[4]; } Rgba;
typedef struct { u8 h[0xC]; Rgba c; } Entry;
typedef struct { u16 n; u16 q; s32 a, b; Entry *dst; s32 on; Rgba *src; } CopyState;

/* When the pending flag is set, copies the n source colours into the destination entries and clears the flag. */
void copyPendingEntries(CopyState *state) {
    if (state->on) {
        Entry *d = state->dst;
        Rgba *p = state->src;
        Rgba *e = p + state->n;
        for (; p < e; d++, p++) { d->c.c[0] = p->c[0]; d->c.c[1] = p->c[1]; d->c.c[2] = p->c[2]; d->c.c[3] = p->c[3]; }
        state->on = 0;
    }
}
