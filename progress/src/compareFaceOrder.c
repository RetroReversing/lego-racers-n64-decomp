typedef struct { s32 k; s16 a4; s16 id; s8 pad; s8 r, g, b; f32 x, y, z; f32 u, v; } Vtx1;
typedef struct { u8 n; u8 flags; u16 key; u16 grp; u16 x6; u16 v[4]; } Face;
typedef struct { f32 x0, x1, y0, y1, z0, z1; } Box;
extern Vtx1 *gItemPoolFrame;
/* qsort comparator for faces: orders by sort key, and on a tie by the depth (z) difference of their first vertices. */
s32 compareFaceOrder(Face **a, Face **b) {
    Face *faceA = *a, *faceB = *b;
    s32 keyDiff = faceA->key - faceB->key;
    if (keyDiff == 0) {
        f32 depthDiff = gItemPoolFrame[faceA->v[0]].z - gItemPoolFrame[faceB->v[0]].z;
        return *(s32 *)&depthDiff;
    }
    return keyDiff;
}
