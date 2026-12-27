s32 detachNodeIfLinked(void*);
typedef struct { char pad[0x18]; s32 state; } TreeNode;
/* Detaches the node when its state at 0x18 is negative (linked); otherwise returns 1. */
s32 detachNodeIfNegativeState(TreeNode* node) {
    if (node->state < 0) {
        return detachNodeIfLinked(node);
    }
    return 1;
}
