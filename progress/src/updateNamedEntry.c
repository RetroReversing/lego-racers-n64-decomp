typedef struct { s16 offset; s16 slot; void* (*fn)(void*, ...); } VtableSlot;
typedef struct { VtableSlot slots[8]; } OwnerVtable;
typedef struct { char pad[0x10]; OwnerVtable* vt; } EntryOwner;
typedef struct { s32 active; EntryOwner* owner; } NamedEntry;

/* Calls one of the owner's vtable hooks through the entry: slot 2 while the entry is active, otherwise slot 7. */
void updateNamedEntry(NamedEntry* entry) {
    if (entry->active) {
        EntryOwner* owner = entry->owner;
        owner->vt->slots[2].fn((char*)owner + owner->vt->slots[2].offset);
    } else {
        EntryOwner* owner = entry->owner;
        owner->vt->slots[7].fn((char*)owner + owner->vt->slots[7].offset);
    }
}
