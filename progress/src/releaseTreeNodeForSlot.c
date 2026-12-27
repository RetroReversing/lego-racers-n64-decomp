s32 releaseLastTreeNode(s32);

/* If slot is this object's slot at +0x258C, releases the tree node stored at +0x284. */
void releaseTreeNodeForSlot(void *obj, s32 slot)
{
    if (slot == ((char *)obj + 0x258C)) {
        releaseLastTreeNode(*(s32 *)((char *)obj + 0x284));
    }
}
