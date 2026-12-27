typedef struct { s32 block; char p0[0xC - 4]; s32 owner; char p1[0x18 - 0x10]; s32 unk18; } ListNodeSlots;
void freeAndClearBlock(s32 *);
void removeNodeFromOwnerList(s32 owner, s32 *node);

/* Clears the node's pending flag, takes it off its owner's list, and frees its block if it has one. */
void detachAndFreeNode(ListNodeSlots *node) {
    s32 owner;

    owner = node->owner;
    node->unk18 = 0;
    if (owner != 0) {
        removeNodeFromOwnerList(owner, (s32 *)node);
        node->owner = 0;
    }
    if (node->block != 0) {
        freeAndClearBlock((s32 *)node);
    }
}
