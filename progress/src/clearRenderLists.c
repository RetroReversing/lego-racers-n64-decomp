typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;
typedef struct RenderNode { s32 pad[2]; u8 *vt; s32 pad2; struct RenderNode *next; } RenderNode;
void freeMemBlock(void *);
#define CALL_NODE_VFUNC(node, off) { VEnt *e = (VEnt *)((node)->vt + (off)); ((void (*)(void *))e->fn)((u8 *)(node) + e->delta); }

/* Frees the render device's scratch buffer, clears its counters, and runs each node's virtual cleanup on its four render lists. */
void clearRenderLists(u8 *self) {
    if (*(void **)(self + 0x30) != NULL) {
        freeMemBlock(*(void **)(self + 0x30));
        *(void **)(self + 0x30) = NULL;
    }
    *(s32 *)(self + 0x2C) = 0;
    {
        RenderNode *n = *(RenderNode **)(self + 0x38);
        while (n != NULL) {
            CALL_NODE_VFUNC(n, 0x20);
            n = n->next;
        }
    }
    {
        RenderNode *n = *(RenderNode **)(self + 0x34);
        while (n != NULL) {
            CALL_NODE_VFUNC(n, 0x20);
            n = n->next;
        }
    }
    {
        RenderNode *n = *(RenderNode **)(self + 0x3C);
        while (n != NULL) {
            CALL_NODE_VFUNC(n, 0x28);
            n = n->next;
        }
    }
    {
        RenderNode *n = *(RenderNode **)(self + 0x40);
        while (n != NULL) {
            CALL_NODE_VFUNC(n, 0x38);
            n = n->next;
        }
    }
    *(s32 *)(self + 0xC) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(s32 *)(self + 0x14) = 0;
    *(s32 *)(self + 0x18) = 0;
    *(s32 *)(self + 0x1C) = 0;
    *(s32 *)(self + 0x20) = 0;
    *(s32 *)(self + 0x24) = 0;
}
