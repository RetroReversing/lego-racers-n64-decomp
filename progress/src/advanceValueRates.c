typedef struct { u8 p[0x1C]; f32 a, b; u8 q[8]; f32 c, d; f32 va, vb, vc, vd; s32 fl; } S;

/* Advances the four values a..d by their rates va..vd over t, unless the frozen flag (0x80) is set. Only runs when the active flag (0x40) is set. */
void advanceValueRates(S *s, f32 t) {
    if (s->fl & 0x40) {
        if (!(s->fl & 0x80)) {
            s->a += s->va * t;
            s->b += s->vb * t;
            s->c += s->vc * t;
            s->d += s->vd * t;
        }
    }
}
