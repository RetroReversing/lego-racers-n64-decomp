typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct E { struct E *par; s32 p[3]; f32 m[16]; f32 w[16]; } E;
typedef struct { s32 p[4]; u32 n; s32 q; E *e; } S;
void mtxConcatAffine(f32 *, f32 *, f32 *);

/* Recomputes each node's world matrix from its local matrix and its parent's world matrix (or the root matrix for top-level nodes). */
static __inline__ void upd(E *e, f32 *r) {
    E *p = e->par;
    if (p == 0) mtxConcatAffine(e->m, r, e->w);
    else mtxConcatAffine(e->m, p->w, e->w);
}

void updateTransformNodes(S *nodes, f32 *rootMatrix) {
    u32 i = 0;
    s32 off = 0;
    while (1) {
        if (i >= nodes->n) break;
        upd((E *)(off + (s32)nodes->e), rootMatrix);
        off += sizeof(E);
        i++;
    }
}
