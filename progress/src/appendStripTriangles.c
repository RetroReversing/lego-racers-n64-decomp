typedef struct { u8 flag, a, b, c; } Triangle;
typedef struct {
    u8 pad[0xC];
    Triangle *tris;
    u8 unk10[0xA4];
    u32 baseA;
    u32 baseB;
    u8 unkB8[0xC];
    u32 count;
    u8 unkC8[0x18];
    u32 steps;
} TriangleBuilder;
/* Appends two triangles per step of a strip, starting at the current count, and advances the count. */
void appendStripTriangles(TriangleBuilder *s) {
    u32 i, n = s->count;
    Triangle *t;
    u32 a, b;
    s->count += s->steps * 2;
    t = &s->tris[n];
    for (i = 0; i < s->steps; i++) {
        a = s->baseA + i; b = s->baseB + i;
        t->c = a; a++; t->b = a; t->a = b; t++;
        t->c = a; t->b = b + 1; t->a = b; t++;
    }
}
