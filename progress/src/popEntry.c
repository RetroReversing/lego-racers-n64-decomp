typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[90]; } VTable;
typedef struct { VTable *vt; char body[0x748]; } StackEntry;
typedef struct { char pad[0x50]; s32 topSlot; } StackOwner;
typedef struct {
    char pad[0x8C];
    s32 entries;
    StackOwner *owner;
    s32 defaultSlot;
    s32 pad98;
    s32 count;
} EntryStack;

/* Pops the top entry: calls its slot-30 handler, then refreshes the owner's top slot, or sets it to the default slot when the stack is empty. */
void popEntry(EntryStack *stack) {
    StackEntry *entry;
    s32 n;

    n = --stack->count;
    entry = (StackEntry *)(n * sizeof(StackEntry) + stack->entries);
    entry->vt->e[30].f((char *)entry + entry->vt->e[30].d);
    if (stack->count != 0) {
        stack->owner->topSlot = (s32)(stack->count * sizeof(StackEntry) + stack->entries);
    } else {
        stack->owner->topSlot = stack->defaultSlot;
    }
}
