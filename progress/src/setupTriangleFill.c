typedef struct { s16 d, i; union { void (*f)(); s16 d2; } u; } FnRef;
typedef struct { u8 p[0x16]; u16 bpp; u8 q[0x26-0x18]; u16 w, h; } TriImage;
typedef struct { s32 unk00, arg04; TriImage *im; u8 p[0x28-0xC]; f32 w, h; u8 q[0x1B8-0x30]; FnRef fn; } TriState;
void fillTriangle4bpp(); void fillTriangleSpans(); void fillTriangle16bpp();
static __inline__ void setSpanFn(TriState *st, void (*f)()) { st->fn = (FnRef){ 0, -1, {f} }; }

/* Stores the arg and image in the triangle state, picks the span filler for the image's bit depth, and copies the image size. */
void setupTriangleFill(TriState *state, s32 arg, TriImage *image) {
 state->arg04 = arg; state->im = image;
 switch ((u32)image->bpp) {
 case 4: setSpanFn(state, fillTriangle4bpp); break;
 case 8: setSpanFn(state, fillTriangleSpans); break;
 case 16: setSpanFn(state, fillTriangle16bpp); break;
 }
 state->w = state->im->w; state->h = state->im->h;
}
