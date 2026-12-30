#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d

typedef struct { s16 x, y, z, s, t; u8 r, g, b, a; } Vertex;
typedef struct { s32 x0, x4; VE *vt; Vertex *v; s32 n; } VertexList;
extern s32 positionMatchThresholdSq, uvMatchThresholdSq, gColorMatchThresholdSq;

/* Returns the index of a stored vertex whose position, texture coords and colour all match the candidate within
 * the thresholds. Otherwise the candidate is kept in the scratch slot after the last vertex, appended, and its index returned. */
s32 findOrAddVertex(VertexList *list, s32 a, s32 b, s32 c) {
    Vertex *cur, *scratch;
    VCO(list,8,10), list->n, a);
    VCO(list,8,11), list->n, b);
    VCO(list,8,13), list->n, c);
    { Vertex *v = list->v; scratch = v + list->n; cur = v; }
    for (; cur < scratch; cur++) {
        s32 diff0, diff1, diff2, diff3;
        diff0 = cur->x - scratch->x;
        diff1 = cur->y - scratch->y;
        diff2 = cur->z - scratch->z;
        if (diff0 * diff0 + diff1 * diff1 + diff2 * diff2 > positionMatchThresholdSq) continue;
        diff0 = cur->s - scratch->s;
        diff1 = cur->t - scratch->t;
        if (diff0 * diff0 + diff1 * diff1 > uvMatchThresholdSq) continue;
        diff0 = cur->r - scratch->r;
        diff1 = cur->g - scratch->g;
        diff2 = cur->b - scratch->b;
        diff3 = cur->a - scratch->a;
        if (diff0 * diff0 + diff1 * diff1 + diff2 * diff2 + diff3 * diff3 > gColorMatchThresholdSq) continue;
        return cur - list->v;
    }
    return list->n++;
}
