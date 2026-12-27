s32 detachNodeIfNegativeState(void *node);

typedef struct { char pad[0x18]; s32 state; } NodeControl;

/* Detaches node when its state at +0x18 is negative. Returns 1 when the node was left alone. */
s32 detachNodeIfStateNegative(NodeControl *node) {
    if (node->state < 0) {
        return detachNodeIfNegativeState(node);
    }
    return 1;
}
