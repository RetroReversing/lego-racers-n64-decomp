typedef struct { s16 delta; s16 index; void *(*fn)(void *, ...); } VTableEntry;
typedef struct { VTableEntry entries[11]; } VTable;
typedef struct { VTable *vt; } Owner;
typedef struct { char pad[0x14]; Owner *owner; char pad2[0x30 - 0x18]; void *pendingItem; char pad3[0x48 - 0x34]; u32 flags; } ItemState;

/* Hands the pending item back to the owner through its vtable slot 10, then clears the pending pointer and flag 8. */
void releasePendingItem(ItemState *state) {
    if (state->pendingItem) {
        Owner *o;
        state->flags &= ~8;
        o = state->owner;
        o->vt->entries[10].fn((char *)o + o->vt->entries[10].delta, state->pendingItem);
        state->pendingItem = 0;
    }
}
