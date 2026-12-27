s32 listNodeAt(void *);
void unlinkSlotNode(void *, s32);
/* Unlinks the first node from the owner's slot list and returns it. */ s32 unlinkFirstListNode(void *owner) {
    s32 node = listNodeAt(owner);
    unlinkSlotNode(owner, node);
    return node;
}
