typedef struct { s16 childOffset; s16 unk_02; void (*handle)(void *, void *); } VtableSlot;
typedef struct { VtableSlot slot[5]; } VtableSlots;
typedef struct { char pad[0x12c]; VtableSlots *vtable; } ObjectNode;
typedef struct { char pad[0x138]; ObjectNode *node; } NodeOwner;

/* Calls vtable slot 4 of the node's vtable, passing the child object at the slot's offset. */
void forwardToNodeSlot4(NodeOwner *self, void *arg) {
    ObjectNode *node = self->node;
    node->vtable->slot[4].handle((char *)node + node->vtable->slot[4].childOffset, arg);
}
