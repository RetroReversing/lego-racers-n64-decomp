typedef struct { s16 offset; s16 index; void (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[4]; } VtTable;
typedef struct { u8 pad[0x54]; VtTable *vt; } Controller;
typedef struct { u8 pad[0x18]; s32 state; u8 p2[0x9E8 - 0x1C]; Controller *ctrl; } Node;
s32 detachNodeIfLinked(void *);
/* Once a node's state is negative, calls its controller's slot-3 handler and detaches the node. */
s32 releaseDetachedNode(Node *node) {
    if (node->state >= 0) return 1;
    if (node->ctrl != 0) node->ctrl->vt->e[3].fn((char *)node->ctrl + node->ctrl->vt->e[3].offset);
    return detachNodeIfLinked(node);
}
