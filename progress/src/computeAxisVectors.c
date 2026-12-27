typedef struct { s16 d; s16 i; void *(*f)(); } VtblEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct Node { u8 pad00[0x24]; VtblEntry *vt; } Node;
typedef struct { u8 pad00[8]; Node *node; } AxisOwner;

void transformVectorByChain(void *, s32, Vec3 *, Vec3 *);

/* Builds the owner's world-space X and Z axis vectors by transforming the unit axes through its transform chain, then stores them in the two axis slots. */
void computeAxisVectors(AxisOwner *owner, s32 mode, s32 xAxisSlot, s32 zAxisSlot) {
    Vec3 dir, out;
    void *root;
    f32 one = 1.0f;

    owner->node->vt[24].f((u8 *)owner->node + owner->node->vt[24].d, 0);
    root = owner->node->vt[23].f((u8 *)owner->node + owner->node->vt[23].d, 0);
    dir.x = one; dir.y = 0; dir.z = 0;
    transformVectorByChain(root, mode, &dir, &out);
    owner->node->vt[14].f((u8 *)owner->node + owner->node->vt[14].d, &out, xAxisSlot);
    dir.x = 0; dir.y = 0; dir.z = one;
    transformVectorByChain(root, mode, &dir, &out);
    owner->node->vt[14].f((u8 *)owner->node + owner->node->vt[14].d, &out, zAxisSlot);
}
