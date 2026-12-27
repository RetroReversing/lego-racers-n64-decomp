typedef struct { s16 offset; s16 index; void (*handler)(void *, void *); } HandlerEntry;
typedef struct { HandlerEntry entries[37]; } HandlerTable;
typedef struct { char pad[0x12c]; HandlerTable *table; } HandlerNode;
typedef struct { char pad[0x138]; HandlerNode *node; } HandlerOwner;

/* Calls the handler in slot 36 of the node's table, passing the node plus that slot's offset and arg. */
void callNodeHandlerSlot36(HandlerOwner *owner, void *arg) {
    HandlerNode *node = owner->node;
    node->table->entries[36].handler((char *)node + node->table->entries[36].offset, arg);
}
