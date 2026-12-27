typedef struct { f32 x, y, z; } V; static __inline__ void scale(V *v, f32 s, V *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { char p[0xc]; u16 xc, a, x10, x12; } N; typedef struct { s32 a; V *x4; } Q; typedef struct { u16 a[4]; } T; typedef struct { s32 a; N *x4; Q *x8; s32 b; T *x10; } O; extern f32 nodePlaneDistance(N *, V *);
static __inline__ void sub(V *r, V *a, V *b) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
s32 walkBspTree(O *tree, V *point) {
    /* Walks the tree from the root, taking the front child when the point is on the positive side of a node's plane and the back child otherwise, until a leaf: 0xFFFF returns 1, 0xFFFE returns 0. */
    V offset; N *node; V *verts; V *vert; u32 next; f32 dist;
    verts = tree->x8->x4;
    node = tree->x4;
    for (;;) {
        T *desc = &tree->x10[node->xc];
        vert = &verts[desc->a[0]];
        sub(&offset, point, vert);
        dist = nodePlaneDistance(node, &offset);
        if (dist <= 0.0f) {
            next = node->x12;
            if (next == 0xFFFF) return 1;
            if (next == 0xFFFE) return 0;
            node = &tree->x4[next];
        } else {
            next = node->x10;
            if (next == 0xFFFF) return 1;
            if (next == 0xFFFE) return 0;
            node = &tree->x4[next];
        }
    }
}
