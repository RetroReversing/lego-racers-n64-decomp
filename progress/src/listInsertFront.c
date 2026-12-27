#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d

typedef struct N { struct L *l; s32 p[1]; struct N *a; struct N *prev; struct N *next; s32 x14; u32 x:2; u32 f:1; u32 y:29; } N; typedef struct L { s32 x; N *first; N *last; } L;
void listRemoveNode(N *);
/* Unlinks the node from whichever list holds it, then links it in at the front of the given list. */
void listInsertFront(N *node, L *list) {
    if (node->f) listRemoveNode(node);
    node->l = list;
    node->f = 1;
    if (node->l) {
        node->next = node->l->first;
        node->l->first = node;
        if (node->next) node->next->prev = node;
        else node->l->last = node;
    }
}
