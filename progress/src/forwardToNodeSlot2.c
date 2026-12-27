typedef struct { s16 childOffset; s16 unk_02; void (*handle)(void *, void *); } VtableSlot;
typedef struct { VtableSlot slot[3]; } VtableSlots;
typedef struct { char pad[0x24]; VtableSlots *vtable; } ObjectNode;
typedef struct { char pad[0x10c]; ObjectNode *node; } NodeOwner;

/* Calls vtable slot 2 of the node's vtable, passing the child object at the slot's offset. */
void forwardToNodeSlot2(NodeOwner *self, void *arg) {
    ObjectNode *node = self->node;
    node->vtable->slot[2].handle((char *)node + node->vtable->slot[2].childOffset, arg);
}
