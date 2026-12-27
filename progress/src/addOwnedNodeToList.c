extern s32 D_80087820;
extern char D_800405CC[];
void pushMemRegion(s32);
void popMemRegion(void);
void *allocInMemRegion(s32);
typedef struct OwnedNode { u8 pad[8]; void *owner; struct OwnedNode *next; } OwnedNode;
OwnedNode *initObjectList(void *);
void fatalError(char *, s32, s32, s32);
static __inline__ OwnedNode *pushNode(OwnedNode *node, u8 *owner) { node->next = *(OwnedNode **)(owner + 0x68); *(OwnedNode **)(owner + 0x68) = node; return node; }

/* Allocates a node for the owner in its own memory region and pushes it onto the owner's list at 0x68. */
OwnedNode *addOwnedNodeToList(u8 *owner) {
    OwnedNode *node;
    pushMemRegion(D_80087820);
    node = initObjectList(allocInMemRegion(0x18));
    popMemRegion();
    if (node == 0) fatalError(D_800405CC, 0, 0, 0);
    node->owner = owner;
    return pushNode(node, owner);
}
