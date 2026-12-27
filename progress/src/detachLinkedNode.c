s32 detachNodeIfLinked(void *node);

typedef struct { char pad[0x18]; s32 state; } Node;

/* Detaches a node whose state at 0x18 is negative (linked); returns 1 otherwise. */
s32 detachLinkedNode(Node *node) {
    if (node->state < 0) {
        return detachNodeIfLinked(node);
    }
    return 1;
}
