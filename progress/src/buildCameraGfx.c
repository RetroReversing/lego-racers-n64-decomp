typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u32 w0, w1; } Gfx; typedef struct { s32 a[4]; } R4; typedef struct { s32 a[51]; } Bl; typedef struct { s32 m[16]; } Mx;
typedef struct { u8 p[0x30]; Bl x30; u8 q[0x10]; R4 x10c; VE *vt; u8 r[0x110]; f32 m[4][4]; u8 u[8]; R4 x278; u16 x288; } W;
typedef struct { u8 p[0x48]; Bl x48; u8 q[0x15A0 - 0x48 - 0xCC]; u32 x15a0, x15a4; } S;
static __inline__ f32 matrixElem(void *c, s32 i, s32 j) { return ((W *)c)->m[i][j]; }
static __inline__ Mx *nextMatrixSlot(S *s) { if (++s->x15a0 >= 0x40) s->x15a0 = 0; return (Mx *)((u8 *)s + (s->x15a0 * 64 + 0x3A0)); }
static __inline__ R4 *nextViewportSlot(S *s) { if (++s->x15a4 >= 0x20) s->x15a4 = 0; return (R4 *)((u8 *)s + (s->x15a4 * 16 + 0x13A0)); }
/* Writes the viewport, projection matrix and scissor commands for the camera into the display list at *gp. */
void buildCameraGfx(S *s, Gfx **gp, W *w) {
    Gfx *g = *gp; R4 *v; Mx *l; R4 r;
    w->vt[11].f((u8 *)w + w->vt[11].d); s->x48 = w->x30; v = nextViewportSlot(s); *v = w->x278;
    { Gfx *h = g++; h->w0 = 0xDC080008; h->w1 = (u32)v + 0x80000000; }
    { s32 i, j, e1, e2, *ai, *af; l = nextMatrixSlot(s); ai = l->m; af = l->m + 8;
            for (i = 0; i < 4; i++) for (j = 0; j < 2; j++) { e1 = matrixElem(w, i, j * 2) * 65536.0f; e2 = matrixElem(w, i, j * 2 + 1) * 65536.0f; *ai++ = (e1 & 0xffff0000) | ((e2 >> 16) & 0xffff); *af++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff); } }
    { Gfx *h = g++; h->w0 = 0xDA380007; h->w1 = (u32)l + 0x80000000; }
    { Gfx *h = g++; h->w0 = 0xDB0E0000; h->w1 = w->x288; }
    { Gfx *h = g++; h->w0 = 0xE7000000; h->w1 = 0; }
    r = w->x10c;
    { Gfx *h = g++; h->w0 = 0xED000000 | (((s32)((f32)r.a[0] * 4.0f) & 0xFFF) << 12) | ((s32)((f32)r.a[1] * 4.0f) & 0xFFF); h->w1 = (((s32)((f32)r.a[2] * 4.0f) & 0xFFF) << 12) | ((s32)((f32)r.a[3] * 4.0f) & 0xFFF); }
    *gp = g;
}
