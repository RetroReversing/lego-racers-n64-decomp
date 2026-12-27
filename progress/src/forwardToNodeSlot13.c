typedef struct { s16 childOffset; s16 unk_02; void (*handle)(void *, void *); } VtableSlot;
typedef struct { VtableSlot slot[14]; } VtableSlots;
typedef struct { char pad[0xc]; VtableSlots *vtable; } ObjectNode;
typedef struct { ObjectNode *node; } NodeHolder;

/* Calls vtable slot 13 of the node's vtable, passing the child object at the slot's offset. */
void forwardToNodeSlot13(NodeHolder *self, void *arg) {
    ObjectNode *node = self->node;
    node->vtable->slot[13].handle((char *)node + node->vtable->slot[13].childOffset, arg);
}
