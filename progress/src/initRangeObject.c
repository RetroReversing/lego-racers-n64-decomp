extern s32 D_8003D418;
typedef struct {
    u8 p[0xC];
    f32 lowerX;
    u8 q[0x24 - 0x10];
    void *vt;
    u8 r[0x58 - 0x28];
    f32 scale;
    s32 x5C;
    s16 x60, x62;
    s32 x64, x68;
    s32 a[3];
    s32 b[3];
    f32 c[3];
} RangeObject;
void initViewObject(RangeObject *);
/* Sets up a range object: base init, vtable, scale 1.0, lower bounds of -1.0 and cleared counters. */
RangeObject *initRangeObject(RangeObject *s) {
    u32 i;
    initViewObject(s);
    s->vt = &D_8003D418;
    s->x5C = 0; s->x60 = 0; s->x62 = 0; s->x64 = 0; s->x68 = 0;
    s->scale = 1.0f;
    s->lowerX = -1.0f;
    for (i = 0; i < 3; i++) { s->b[i] = 0; s->c[i] = -1.0f; s->a[i] = 0; }
    return s;
}
