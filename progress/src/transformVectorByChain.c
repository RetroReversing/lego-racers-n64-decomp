typedef struct { s16 d; s16 i; void *(*f)(); } VEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct Node { struct Node *next; u8 p[8]; VEntry *vt; } Node;
typedef struct { u8 p[8]; VEntry *vt; } Owner;
/* Copies the input vector to the output, then passes it through each transform in the owner's chain in turn. */
void transformVectorByChain(Owner *owner, s32 unused, Vec3 *in, Vec3 *out) {
    Node *node;
    *out = *in;
    node = owner->vt[7].f((u8 *)owner + owner->vt[7].d);
loop:
    if (node != 0) {
        Vec3 tmp = *out;
        node->vt[4].f((u8 *)node + node->vt[4].d, &tmp, out);
        node = node->next;
        goto loop;
    }
}
