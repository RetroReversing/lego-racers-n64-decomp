typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[3]; } VT;
typedef struct { VT *vt; } C;
typedef struct { u8 pad[0x18]; s32 st; u8 p1[8]; C *c; u8 p2[0x2C]; VT *vt; } O;
void listRemoveNode(O *);
/* Once the node's state is negative, unlinks it from its list, notifies its child through slot 2, then calls its own slot-1 method. */ s32 detachObjectNode(O *node) {
    if (node->st >= 0) return 1;
    listRemoveNode(node);
    if (node->c != 0) node->c->vt->e[2].f((char *)node->c + node->c->vt->e[2].d, node);
    node->vt->e[1].f((char *)node + node->vt->e[1].d);
    return 1;
}
