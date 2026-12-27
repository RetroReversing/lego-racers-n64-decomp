typedef struct { char pad[0x18]; s16 delta; s16 pad2; void (*handle)(void *, void *, void *); } EventVTable;
typedef struct { EventVTable *vt; char pad[8]; s32 state; } EventNode;

/* Forwards an event to the node's handler unless the node is in state 1 (inactive). */
void forwardIfInactive(EventNode *node, void *event) {
    if (node->state != 1) {
        node->vt->handle((char *)node + node->vt->delta, event, node);
    }
}
