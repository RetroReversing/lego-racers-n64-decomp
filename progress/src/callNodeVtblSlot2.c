typedef struct { s16 offset; s16 index; void (*fn)(void *self, void *arg); } NodeVtblEntry;
typedef struct { NodeVtblEntry entries[3]; } NodeVtbl;
typedef struct { char pad[0xc]; NodeVtbl *vtbl; } LinkedNode;
typedef struct { LinkedNode *node; } NodeHolder;

/* Calls entry 2 of the node's vtable with the node's subobject (at the entry's offset) and arg. */
void callNodeVtblSlot2(NodeHolder *holder, void *arg) {
    LinkedNode *n = holder->node;
    n->vtbl->entries[2].fn((char *)n + n->vtbl->entries[2].offset, arg);
}
