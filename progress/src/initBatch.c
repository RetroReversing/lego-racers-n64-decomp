typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { u32 a, b, c, d; s32 e; s16 f, g; } PixelFormat; typedef struct { u8 b[4]; } C4; typedef struct { char p[0x26]; u16 x26, x28; } Q; typedef struct { u32 x0; char p[0x128]; VE *vt; } S; typedef struct { char p[0x1c]; S *x1c; } R; typedef struct { VE *vt; } K; typedef struct { s32 a, b; VE *vt; } N; typedef struct { s32 a; N *x4; char p[0x34]; char x3c[0x18]; S **x54; s32 *x58; K *x5c; s32 *x60; s32 x64; f32 x68; } O; extern void releaseBatchItems(O *), bindSlotToSource(O *, K *, s32, s32, s32, PixelFormat, C4 *), setBatchSource(void *, K *, O *, s32), fatalError(void *, s32, s32, s32), memset(void *, s32, s32); extern void *allocMemBlock(s32); extern char D_800CB920[];
static __inline__ void zb(PixelFormat *p) { p->a = 0; p->b = 0; p->c = 0; p->d = 0; p->e = 0; p->f = 0; p->g = 0; }
static __inline__ void s1(PixelFormat *p) { p->a = 0x7C00; p->b = 0x3E0; p->c = 0x1F; p->d = 0x8000; }
static __inline__ void s2(PixelFormat *p) { p->a = 0xF800; p->b = 0x7E0; p->c = 0x1F; p->d = 0; }
/* Initialises a render batch of count items from source src at width x height: picks the 5-5-5 or 5-6-5 pixel format from the sheet flags, scales by texel count, then builds the per-item object and flag arrays. */
void initBatch(O *batch, K *src, s32 count, s32 width, s32 height, f32 scale, f32 extra) {
    C4 clear; PixelFormat fmt; R *frame; S *sheet; Q *q; s32 i;
    zb(&fmt);
    if (batch->x54) releaseBatchItems(batch);
    batch->x64 = count;
    batch->x5c = src;
    frame = (R *)src->vt[2].f((char *)src + src->vt[2].d);
    sheet = frame->x1c;
    q = (Q *)sheet->vt[6].f((char *)sheet + sheet->vt[6].d);
    { s32 texels = q->x26 * q->x28; f32 texelsF = texels; batch->x68 = (f32)(width * height) / texelsF * scale; }
    if (sheet->x0 & 0x180) { s1(&fmt); fmt.e = 0; fmt.f = 0; fmt.g = 0x10; } else { s2(&fmt); fmt.e = 0; fmt.f = 0; fmt.g = 0x10; }
    clear.b[0] = 0; clear.b[1] = 0; clear.b[2] = 0; clear.b[3] = 0;
    bindSlotToSource(batch, src, count, width, height, fmt, &clear);
    setBatchSource(batch->x3c, src, batch, 0x81A);
    if ((batch->x54 = allocMemBlock(batch->x64 * 4)) == 0) fatalError(D_800CB920, 0, 0, 0);
    if ((batch->x58 = allocMemBlock(batch->x64 * 4)) == 0) fatalError(D_800CB920, 0, 0, 0);
    i = 0;
    while (1) {
        s32 itemFlag;
        if (i >= batch->x64) break;
        batch->x54[i] = (S *)batch->x5c->vt[10].f((char *)batch->x5c + batch->x5c->vt[10].d);
        itemFlag = batch->x4->vt[11].f((char *)batch->x4 + batch->x4->vt[11].d, i);
        ((void (*)(void *, R *, s32, f32))batch->x54[i]->vt[69].f)((char *)batch->x54[i] + batch->x54[i]->vt[69].d, frame, itemFlag, extra);
        batch->x54[i]->vt[8].f((char *)batch->x54[i] + batch->x54[i]->vt[8].d, &clear);
        batch->x58[i] = batch->x5c->vt[9].f((char *)batch->x5c + batch->x5c->vt[9].d);
        batch->x54[i]->vt[9].f((char *)batch->x54[i] + batch->x54[i]->vt[9].d, batch->x58[i]);
        i++;
    }
    if ((batch->x60 = allocMemBlock(batch->x64 * 4)) == 0) fatalError(D_800CB920, 0, 0, 0);
    memset(batch->x60, 0, batch->x64 * 4);
}
