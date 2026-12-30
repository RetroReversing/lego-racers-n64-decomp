typedef struct { s32 k; s16 a4; s16 id; s8 pad; s8 r, g, b; f32 x, y, z; f32 u, v; } Vtx1;
typedef struct { u8 n; u8 flags; u16 key; u16 grp; u16 x6; u16 v[4]; } Face;
typedef struct { f32 x0, x1, y0, y1, z0, z1; } Box;
extern Vtx1 *gItemPoolFrame;
/* Computes the axis-aligned bounding box of a face's vertices, given as indices into the vertex buffer. */
void getFaceBounds(Face *face, Box *bounds) {
    s32 i;
    Vtx1 *vert = &gItemPoolFrame[face->v[0]];
    bounds->x0 = bounds->x1 = vert->x;
    bounds->y0 = bounds->y1 = vert->y;
    bounds->z0 = bounds->z1 = vert->z;
    for (i = 1; i < face->n; i++) {
        vert = &gItemPoolFrame[face->v[i]];
        if (bounds->x0 > vert->x) bounds->x0 = vert->x;
        if (bounds->x1 < vert->x) bounds->x1 = vert->x;
        if (bounds->y0 > vert->y) bounds->y0 = vert->y;
        if (bounds->y1 < vert->y) bounds->y1 = vert->y;
        if (bounds->z0 > vert->z) bounds->z0 = vert->z;
        if (bounds->z1 < vert->z) bounds->z1 = vert->z;
    }
}
