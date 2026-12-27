typedef struct { s16 offset; s16 index; void (*handler)(void *, void *); } NodeVtableEntry;
typedef struct { NodeVtableEntry slots[15]; } NodeVtable;
typedef struct { char pad[0x2C]; NodeVtable *vtable; } Node;
typedef struct { char pad[0x10]; Node *node; } NodeOwner;

/* Calls the handler in vtable slot 6 of the owner's node, passing the sub-object at that slot's offset. */
void callNodeHandlerSlot6(NodeOwner *owner) {
    Node *n = owner->node;
    n->vtable->slots[6].handler((char *)n + n->vtable->slots[6].offset, NULL);
}
