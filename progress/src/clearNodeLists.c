typedef struct NodeA { char pad[0x64]; struct NodeA *next; } NodeA;
typedef struct NodeB { s32 pad; struct NodeB *next; } NodeB;
typedef struct Owner { char pad[0xd8]; char nodeListHead[0x68]; } Owner;
void unlinkTreeNode(NodeA *); void listRemoveNode(NodeB *);
static __inline__ NodeA *lastNodeA(NodeA *p) { top: if (p->next == 0) return p; p = p->next; goto top; }
static __inline__ NodeB *lastNodeB(NodeB *p) { top: if (p->next == 0) return p; p = p->next; goto top; }
static __inline__ void unlinkAllA(NodeA *h) { top: if (h->next == 0) return; unlinkTreeNode(lastNodeA(h)); goto top; }
static __inline__ void unlinkAllB(NodeB *h) { top: if (h->next == 0) return; listRemoveNode(lastNodeB(h)); goto top; }
/* Empties both node lists hanging off the owner's list head, unlinking the last node until none are left. */
void clearNodeLists(Owner *owner) {
    unlinkAllA((NodeA *)owner->nodeListHead);
    unlinkAllB((NodeB *)owner->nodeListHead);
}
