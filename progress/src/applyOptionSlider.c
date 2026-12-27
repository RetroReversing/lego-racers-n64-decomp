typedef struct { s16 d, i; void (*f)(void *, f32); } VE; typedef struct { VE *vt; } V; typedef struct { s32 x0; u8 p[8]; f32 xC, x10; } S8;
typedef struct { u8 p[8]; S8 *x8; u8 q[0x24]; u8 x30; u8 r[0x104-0x31]; s32 x104; } G; typedef struct { G *g; u8 p[0x461C-4]; V *x461C; } M;
typedef struct { s32 x0; u8 p[8]; s8 xC; u8 q[0x12]; s8 x1F, x20; u8 x21, x22; u8 x23; } K;
typedef struct { u8 p[0x354]; M *m; u8 q[0x370-0x358]; K *k; } O;
#define I(o, k) (*(s32 *)((u8 *)(o) + k))
static __inline__ f32 val(u8 *w, f32 mx) { return (f32)I(w, 0x6C0) / mx; }
static __inline__ void s104(G *g, s32 v) { g->x104 = v; } static __inline__ void kC(K *k, s32 v) { k->xC = v; k->x0 = 1; }

/* Applies a changed option slider's value to the matching setting: the slider's address picks the target, and each branch writes the value into the options state and its sound or display object. */
void applyOptionSlider(O *opts, u8 *slider) {
 if (slider == (u8 *)opts + 0x4178) { f32 v = (f32)I(slider, 0x6C0) / 20.0f; K *k = opts->k; S8 *s; k->x0 = 1; k->x1F = (s32)(v * 255.0f); s = opts->m->g->x8; if (s) { V *t; s->x10 = v; t = opts->m->x461C; if (t) t->vt[7].f((u8 *)t + t->vt[7].d, 0.8f); } }
 else if (slider == (u8 *)opts + 0x4864) { f32 v = (f32)I(slider, 0x6C0) / 20.0f; K *k = opts->k; S8 *s; k->x0 = 1; k->x20 = (s32)(v * 255.0f); s = opts->m->g->x8; if (s) s->xC = v; }
 else if (slider == (u8 *)opts + 0x1BC8) { { s32 v = I(opts, 0x301C); opts->m->g->x104 = v; } { K *k = opts->k; s32 v = opts->m->g->x104; k->xC = v; k->x0 = 1; } }
 else if (slider == (u8 *)opts + 0x25BC) { { s32 v = I(opts, 0x30B0) + 1; opts->m->g->x30 = v; } { K *k = opts->k; k->x23 = opts->m->g->x30; k->x0 = 1; } }
 else if (slider == (u8 *)opts + 0x36F0) { S8 *s; K *k = opts->k; k->x21 = I(opts, 0x4150) == 0; k->x0 = 1; s = opts->m->g->x8; if (s) { if (opts->k->x21) s->x0 &= ~4; else s->x0 |= 4; } }
}
