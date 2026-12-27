typedef struct { char pad[0x60]; s16 off; s16 pad2; void (*fn)(void *, void *); } VT801233B0;
typedef struct { VT801233B0 *vt; } O801233B0;
typedef struct { char pad[0x12C]; u8 flags; char pad2[0x170 - 0x12D]; O801233B0 *o; } S801233B0;
void updateMenuItemState(S801233B0 *, s32);
/* Marks a menu item enabled (flag bit 0), refreshes its state, and, unless refreshFlags bit 0 is set, notifies its owner through the owner's vtable callback. */ void enableItem(S801233B0 *item, s32 refreshFlags) {
    if (!(item->flags & 1)) {
        item->flags |= 1;
        updateMenuItemState(item, refreshFlags);
        if (item->o != NULL && !(refreshFlags & 1)) {
            item->o->vt->fn((char *)item->o + item->o->vt->off, item);
        }
    }
}
