typedef struct { short offset; short index; int (*fn)(); } VtSlot;
typedef struct { char pad[0x18]; VtSlot resolve; } NodeVtbl;
typedef struct { char pad[0x38]; int field38, field3C; char pad2[0x10]; NodeVtbl *vt; } Node;
typedef struct { char pad[0x70]; VtSlot getNode; } OwnerVtbl;
typedef struct { char pad[0x9C]; OwnerVtbl *vt; } Owner;
typedef struct { int id; Owner *owner; } Entry;
typedef struct { Entry *entry; } Group;
typedef struct { char pad[0x354]; Group *group; } S;

/* Looks up the active node through the group's owner, then answers a query:
 * 2 and 3 return one of the node's stored fields, 4 forwards arg to the node's resolver. */
int queryActiveNode(S *p, int query, int arg) {
    Owner *owner = p->group->entry->owner;
    Node *node = (Node *)owner->vt->getNode.fn((char *)owner + owner->vt->getNode.offset);
    switch (query) {
    case 2: return node->field3C;
    case 3: return node->field38;
    case 4: return node->vt->resolve.fn((char *)node + node->vt->resolve.offset, arg);
    }
    return 0;
}
