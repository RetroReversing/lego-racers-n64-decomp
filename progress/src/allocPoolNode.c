typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[40]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
typedef struct N { char p[0x28]; u32 k; char q[8]; struct N *next; } N;
typedef struct { char p[0xb0]; N *f, *u; } T;

/* Takes a node from the pool's free list onto its used list. When the free list is empty, returns the used node with the largest key without unlinking it. */
N *allocPoolNode(T *pool) {
    N *node, *best;
    u32 bestKey;

    if (pool->f != 0) {
        node = pool->f;
        pool->f = node->next;
        node->next = pool->u;
        pool->u = node;
        return node;
    }
    best = pool->u;
    bestKey = best->k;
    node = best->next;
    while (1) {
        if (node == 0) break;
        if (bestKey < node->k) {
            best = node;
            bestKey = node->k;
        }
        node = node->next;
    }
    return best;
}
