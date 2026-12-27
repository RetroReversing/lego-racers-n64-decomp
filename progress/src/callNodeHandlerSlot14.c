typedef struct { s16 offset; s16 index; void (*handler)(void *, void *); } NodeVtableEntry;
typedef struct { NodeVtableEntry slots[15]; } NodeVtable;
typedef struct { char pad[0xc]; NodeVtable *vtable; } Node;
typedef struct { Node *node; } NodeRef;

/* Calls the handler in vtable slot 14 of the node, passing the sub-object at that slot's offset. */
void callNodeHandlerSlot14(NodeRef *self, void *arg) {
    Node *n = self->node;
    n->vtable->slots[14].handler((char *)n + n->vtable->slots[14].offset, arg);
}
