typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { s32 x, y, z; } V;
typedef struct { char p[0x24]; VE *vt; } A;
typedef struct {
    A *parent;      /* +0x00 */
    s32 unk4;
    s32 unk8;
    s32 unkC[3];
    s32 unk18;
    s32 unk1C[2];
    V pos;          /* +0x24 */
    V axisA;        /* +0x30 */
    V axisB;        /* +0x3C */
    s32 flags;      /* +0x48 */
    s32 effectId;   /* +0x4C */
} Node;
void computeScaledVector(Node *, s32, V *), computeAxisVectors(Node *, s32, V *, V *), spawnNodeEffect(Node *);

/* Refreshes a node's cached position and axis vectors when it is idle (unk18 == 0), then
 * respawns its effect. Flag 8 with a scale source recomputes them locally; otherwise each vector
 * comes from the parent through its vtable, or from the supplied defaults when there is no parent. */
void refreshNodeVectors(Node *node, V *defPos, V *defA, V *defB) {
    A *p;
    if (node->unk18 == 0) {
        if ((node->flags & 8) && node->unk8) {
            computeScaledVector(node, node->effectId, &node->pos);
            computeAxisVectors(node, node->effectId, &node->axisA, &node->axisB);
        } else {
            if (!(node->flags & 1)) {
                p = node->parent;
                if (p) p->vt[2].f((char *)p + p->vt[2].d, &node->pos);
                else node->pos = *defPos;
            }
            if (!(node->flags & 2)) {
                A *q = node->parent;
                if (q) q->vt[17].f((char *)q + q->vt[17].d, &node->axisA, &node->axisB);
                else {
                    node->axisA = *defA;
                    node->axisB = *defB;
                }
            }
        }
        spawnNodeEffect(node);
    }
}
