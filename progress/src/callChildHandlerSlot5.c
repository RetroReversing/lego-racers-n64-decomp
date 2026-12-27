typedef struct { char pad[0x28]; s16 offset; s16 index; void (*handler)(void *); } ChildVtable;
typedef struct { char pad[0x12C]; ChildVtable *vtable; } ChildNode;
typedef struct { char pad[0x138]; ChildNode *child; } ParentNode;

/* Calls the handler in vtable slot 5 of the parent's child node, passing the sub-object at that slot's offset. */
void callChildHandlerSlot5(ParentNode *parent) {
    ChildNode *child = parent->child;
    child->vtable->handler((char *)child + child->vtable->offset);
}
