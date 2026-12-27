typedef struct Vertex2 { f32 x, y; s32 fl; } Vertex2;
struct TriIndices { u8 b[4]; };
struct TriList { char p[0x10]; TriIndices *base; s32 off, n; };
struct TriSet { char p[0x38]; Vertex2 v[32]; void (TriSet::*callback)(Vertex2 **); };

/* Walks the triangle index records of a list. Each record names three vertices (b[3], b[2], b[1]) of the set; when none
 * of them is flagged, the set's callback is called with those three vertices. */
extern "C" void forEachUnflaggedTriangle(TriSet *set, TriList *list) {
    Vertex2 *tri[3];
    TriIndices *p = list->base + list->off, *end = p + list->n;
    while (p < end) {
        tri[0] = &set->v[p->b[3]];
        tri[1] = &set->v[p->b[2]];
        tri[2] = &set->v[p->b[1]];
        p++;
        if (!(tri[0]->fl | tri[1]->fl | tri[2]->fl)) (set->*(set->callback))(tri);
    }
}
