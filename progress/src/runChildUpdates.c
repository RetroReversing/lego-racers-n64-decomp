typedef struct UpdateSlotVtbl { u8 p[0x58]; s16 offset; s16 pad; void (*update)(void *); } UpdateSlotVtbl;
typedef struct UpdateSlotObj { u8 p[0x24]; UpdateSlotVtbl *vtbl; } UpdateSlotObj;
typedef struct UpdateSlotGroup { u8 p[0x30]; u32 count; UpdateSlotObj **children; } UpdateSlotGroup;

/* Calls the update slot of every child in the group, passing each child's base pointer plus its offset. */
void runChildUpdates(UpdateSlotGroup *group) {
    u32 i = 0;
    if (group->count != 0) {
        do {
            UpdateSlotObj *child = group->children[i];
            UpdateSlotVtbl *vtbl = child->vtbl;
            vtbl->update((u8 *)child + vtbl->offset);
            i += 1;
        } while (i < group->count);
    }
}
