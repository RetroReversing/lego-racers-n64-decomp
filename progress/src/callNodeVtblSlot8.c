typedef struct { s16 offset; s16 index; void (*fn)(void *self, void *arg); } NodeVtblEntry;
typedef struct { NodeVtblEntry entries[9]; } NodeVtbl;
typedef struct { char pad[0xc]; NodeVtbl *vtbl; } LinkedNode;
typedef struct { LinkedNode *node; } NodeHolder;

/* Calls entry 8 of the node's vtable with the node's subobject (at the entry's offset) and arg. */
void callNodeVtblSlot8(NodeHolder *holder, void *arg) {
    LinkedNode *n = holder->node;
    n->vtbl->entries[8].fn((char *)n + n->vtbl->entries[8].offset, arg);
}
