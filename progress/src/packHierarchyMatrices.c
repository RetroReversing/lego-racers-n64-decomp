typedef struct Node { struct Node *parent; s32 pos[3]; f32 local[4][4]; f32 world[4][4]; } Node;
typedef struct { s32 pad[4]; u32 count; s32 q; Node *nodes; } NodeList;
typedef struct { s32 m[16]; } PackedMtx;
void mtxConcatAffine(void *, void *, void *);
static __inline__ void updateNodeWorld(Node *node, void *root) { Node *parent = node->parent; if (parent == 0) mtxConcatAffine(node->local, root, node->world); else mtxConcatAffine(node->local, parent->world, node->world); }
/* Computes each node's world matrix and writes it as packed 16.16 fixed point: integer halves to out->m[0..7], fraction halves to out->m[8..15]. */
void packHierarchyMatrices(NodeList *list, f32 *root, PackedMtx *out) {
    Node *node = list->nodes, *end = node + list->count;
    while (1) {
        s32 i, j;
        s32 *hi, *lo;
        if (node >= end) break;
        updateNodeWorld(node, root);
        hi = &out->m[0];
        lo = &out->m[8];
        for (i = 0; i < 4; i++) for (j = 0; j < 2; j++) {
            s32 e1, e2;
            e1 = (s32)(node->world[i][j * 2] * 65536.0f);
            e2 = (s32)(node->world[i][j * 2 + 1] * 65536.0f);
            *hi++ = (e1 & 0xffff0000) | (((u32)e2 >> 16) & 0xffff);
            *lo++ = ((e1 << 16) & 0xffff0000) | (e2 & 0xffff);
        }
        node++; out++;
    }
}
