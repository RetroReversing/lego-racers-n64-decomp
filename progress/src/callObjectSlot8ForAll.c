typedef struct { s16 offset; s16 index; void (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry slots[9]; } VtblSlots;
typedef struct { u8 pad[0x24]; VtblSlots *vt; u8 p2[0xF4 - 0x28]; } ObjectEntry;
typedef struct { u8 pad[0x50]; u32 count; u8 p2[0x48]; ObjectEntry *arr; } ObjectList;

/* Calls slot 8 of every entry's vtable on that entry, passing arg. */
void callObjectSlot8ForAll(ObjectList *list, s32 arg) {
    u32 i;
    for (i = 0; i < list->count; i++) list->arr[i].vt->slots[8].fn((char *)&list->arr[i] + list->arr[i].vt->slots[8].offset, arg);
}
