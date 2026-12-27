typedef struct { s16 offset; s16 unk2; s32 (*fn)(void *, ...); } VirtualEntry;
typedef struct { VirtualEntry e[90]; } VirtualTable;
typedef struct SlotNode {
    char pad0[0x10];
    void *next;
} SlotNode;
typedef struct SlotOwner {
    char pad0[0x54];
    VirtualTable *vtable;
    char pad58[0x68 - 0x58];
    s32 nodeCount;
    s32 unk6c;
    char pad70[0x78 - 0x70];
    void *lastNode;
} SlotOwner;
void listRemoveNode(void *);

/* Unlinks a node from its slot list and notifies the owner's vtable for each remaining node, updating the last-node slot. */
void unlinkSlotNode(SlotOwner *owner, SlotNode *node) {
    void *p = node->next;
    listRemoveNode(node);
    owner->nodeCount--;
    while (1) {
        if (!p) break;
        owner->vtable->e[24].fn((char *)owner + owner->vtable->e[24].offset, p);
        if (p == owner->lastNode) owner->vtable->e[21].fn((char *)owner + owner->vtable->e[21].offset, owner->unk6c - 1);
        p = ((SlotNode *)p)->next;
    }
}
