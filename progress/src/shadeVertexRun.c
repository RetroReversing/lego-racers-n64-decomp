typedef struct { s16 d, i; s32 (*f)(); } VtblEntry;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s32 pad[5]; Vec3f normal; } ShadeVertex;
typedef struct { s32 pad[2]; VtblEntry *vt; } ColorSink;
typedef struct {
    char pad[0x18];
    u8 r, g, b, a;
    s32 unk1C;
    ColorSink *sink;
    s32 unk24;
    Vec3f shadeScale;
    Vec3f lightDir;
} ShadeState;

/* Shades a run of vertices: each gets its base colour brightened by the
   light's dot product with its normal, clamped to 0..255 and never below the
   base colour, then is passed to the colour sink as outIndex++. */
void shadeVertexRun(ShadeState *shade, ShadeVertex *verts, s32 first, s32 outIndex, s32 count) {
    u8 c[4];
    s32 r, g, b;
    ShadeVertex *end;
    ShadeVertex *v = verts + first;
    r = shade->r;
    g = shade->g;
    b = shade->b;
    c[3] = shade->a;
    for (end = v + count; v < end; v++) {
        f32 nDotL = shade->lightDir.x * v->normal.x + shade->lightDir.y * v->normal.y + shade->lightDir.z * v->normal.z;
        s32 shadedR = r - (s32)(shade->shadeScale.x * nDotL);
        s32 shadedG = g - (s32)(shade->shadeScale.y * nDotL);
        s32 shadedB = b - (s32)(shade->shadeScale.z * nDotL);
        if (shadedR < r) c[0] = r;
        else if (shadedR >= 256) c[0] = 255;
        else c[0] = shadedR;
        if (shadedG < g) c[1] = g;
        else if (shadedG >= 256) c[1] = 255;
        else c[1] = shadedG;
        if (shadedB < b) c[2] = b;
        else if (shadedB >= 256) c[2] = 255;
        else c[2] = shadedB;
        shade->sink->vt[13].f((char *)shade->sink + shade->sink->vt[13].d, outIndex++, c);
    }
}
