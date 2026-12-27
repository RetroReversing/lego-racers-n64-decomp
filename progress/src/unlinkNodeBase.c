extern void unlinkNodeFromBaseList(void *list, void *node);
extern void freeAndClearBlock(void *);

typedef struct { void *block; s32 x4; s32 x8; void *list; s32 x10; s32 x14; } PoolNode;

/* Unlinks a node from the list it is in (if any), clears its links, and frees its block if it has one. */
void unlinkNodeBase(PoolNode *node) {
    void *list;

    list = node->list;
    node->x14 = 0;
    if (list != 0) {
        unlinkNodeFromBaseList(list, node);
        node->list = 0;
    }
    if (node->block != 0) {
        freeAndClearBlock(node);
    }
}
