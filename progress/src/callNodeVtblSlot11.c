typedef struct { s16 offset; s16 index; void (*fn)(void *self, void *arg); } NodeVtblEntry;
typedef struct { NodeVtblEntry entries[12]; } NodeVtbl12;
typedef struct { char pad[0x8]; NodeVtbl12 *vtbl; } LinkedNodeVt8;
typedef struct { char pad[0x4]; LinkedNodeVt8 *node; } NodeHolderAt4;

/* Calls entry 11 of the node's vtable with the node's subobject (at the entry's offset) and arg. */
void callNodeVtblSlot11(NodeHolderAt4 *holder, void *arg) {
    LinkedNodeVt8 *n = holder->node;
    n->vtbl->entries[11].fn((char *)n + n->vtbl->entries[11].offset, arg);
}
