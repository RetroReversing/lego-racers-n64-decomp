typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct N { s32 a; struct N *firstChild; char p[8]; struct N *nextSibling; char p1[4]; u32 flags; char p2[0x54-0x1C]; VE *vt; } N;
void toRectLocalPoint(N *, s32 *, s32 *);

/* Returns 1 if the point (x, y) hits the node or one of its children. The node must have flag bit 30 set;
 * the point is converted to the node's local space first. Children are tested first, then the node itself. */
s32 hitTestNode(N *node, s32 a, s32 x, s32 y) {
    N *child = node->firstChild;
    s32 localX = x, localY = y;

    if (!((node->flags >> 30) & 1)) return 0;
    toRectLocalPoint(node, &localX, &localY);
    for (; child; child = child->nextSibling) {
        if (child->vt[11].f((char *)child + child->vt[11].d, a, localX, localY)) return 1;
    }
    return node->vt[14].f((char *)node + node->vt[14].d, a, localX, localY);
}
