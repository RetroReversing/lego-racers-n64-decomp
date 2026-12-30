typedef struct { s32 k; s16 a4; s16 id; s8 pad; s8 r, g, b; f32 x, y, z; f32 u, v; } Vtx1;
typedef struct { u8 n; u8 flags; u16 key; u16 grp; u16 x6; u16 v[4]; } Face;
typedef struct { f32 x0, x1, y0, y1, z0, z1; } Box;
extern Vtx1 *gItemPoolFrame;
/* Blends the texture coordinates and colour of two vertices with weights wA and wB into dst. */
void blendVertexAttrs(Vtx1 *dst, Vtx1 *srcA, Vtx1 *srcB, f32 wA, f32 wB) {
    dst->u = wA * srcA->u + wB * srcB->u;
    dst->v = wA * srcA->v + wB * srcB->v;
    dst->r = wA * srcA->r + wB * srcB->r;
    dst->g = wA * srcA->g + wB * srcB->g;
    dst->b = wA * srcA->b + wB * srcB->b;
}
