typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[8]; } VT;
typedef struct { VT *vt; } C;
typedef struct { u32 n; C **arr; } O;
/* Calls each child's configuration slot 7 with the same two arguments. */
void broadcastToChildren(O *parent, s32 a, s32 b) {
    u32 idx;
    for (idx = 0; idx < parent->n; idx++) parent->arr[idx]->vt->e[7].f((char *)parent->arr[idx] + parent->arr[idx]->vt->e[7].d, a, b);
}
