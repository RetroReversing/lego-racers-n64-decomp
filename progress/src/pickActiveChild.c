typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Node Node;
struct Node {
    char pad00[0x54];
    VE *vt;
    char pad58[4];
    Node *next;
    char pad60[8];
    Node *child;
};

/* If the node passes its vtable slot 24 check, returns its first child that reports a hit through slot 27, or the node itself when no child does. The returned node gets its slot 20 call with 0. Returns NULL when the node fails the check. */
Node *pickActiveChild(Node *node) {
    Node *child;
    Node *hit;

    if (node->vt[24].f((char *)node + node->vt[24].d)) {
        for (child = node->child; child; child = child->next) {
            hit = child->vt[27].f((char *)child + child->vt[27].d);
            if (hit) goto found;
        }
        node->vt[20].f((char *)node + node->vt[20].d, 0);
        return node;
    found:
        hit->vt[20].f((char *)hit + hit->vt[20].d, 0);
        return hit;
    }
    return 0;
}
