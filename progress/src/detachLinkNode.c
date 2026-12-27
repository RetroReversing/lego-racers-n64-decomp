typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry;
extern void resetViewAndRangeState(void *);
extern s32 pumpChildLink(void *);
/* Detaches the node from its parent: unlinks it, notifies the parent's entries 19 and 20 when their values are set, then pumps the child link. Returns 1 when the node has no link. */
s32 detachLinkNode(u8 *node) {
    u8 *owner;
    VEntry *e;
    if (*(s32 *)(node + 0x14) == 0) {
        return 1;
    }
    resetViewAndRangeState(node + 0x1C);
    if (*(s32 *)(node + 0x110) != 0) {
        owner = *(u8 **)(node + 8);
        e = &(*(VEntry **)owner)[19];
        e->fn(owner + e->delta, *(s32 *)(node + 0x110));
    }
    if (*(s32 *)(node + 0x114) != 0) {
        owner = *(u8 **)(node + 8);
        e = &(*(VEntry **)owner)[20];
        e->fn(owner + e->delta, *(s32 *)(node + 0x114));
    }
    return pumpChildLink(node);
}
