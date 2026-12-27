void unlinkTreeNode(void *);
s32 detachObjectNode(void *);
/* Removes a node from its tree and object list if it is linked (index at 0x18 >= 0). Returns 1 when it was not linked. */ s32 detachNodeIfLinked(void *node) {
    if (*(s32 *)((u8 *)node + 0x18) >= 0) return 1;
    unlinkTreeNode(node);
    return detachObjectNode(node);
}
