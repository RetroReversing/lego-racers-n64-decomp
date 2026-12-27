typedef struct { s16 offset; s16 index; void (*fn)(void *, ...); } ComponentSlot;
typedef struct { ComponentSlot slots[5]; } ComponentVTable;
typedef struct { ComponentVTable *vt; u8 pad[0x54]; } ComponentEntry;
typedef struct { u8 pad[8]; u32 count; u8 pad2[8]; ComponentEntry *entries; } ComponentOwner;

/* Calls slot 4 of each entry's vtable (the per-frame update hook) with the entry's sub-object and arg. */
void updateEntryComponents(ComponentOwner *owner, s32 arg) {
    u32 i;
    for (i = 0; i < owner->count; i++)
        owner->entries[i].vt->slots[4].fn((char *)&owner->entries[i] + owner->entries[i].vt->slots[4].offset, arg);
}
