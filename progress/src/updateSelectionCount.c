typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xA8]; VE e; } SelectionVTable;
typedef struct { char pad[0x54]; SelectionVTable *vt; char p2[0x78]; s32 list; } SelectionOwner;
s32 wrapCarouselIndex(s32, s32);
s32 findListEntryIndex(s32, s32, s32);

/* Counts the list steps from the first entry to the entry matching (key, sub), then reports that count to the owner through its vtable callback. */
void updateSelectionCount(SelectionOwner *owner, s32 key, s32 sub) {
    s32 count = 0, index, target;

    index = wrapCarouselIndex(owner->list, count);
    target = findListEntryIndex(owner->list, key, sub);
    while (index != target) {
        index = wrapCarouselIndex(owner->list, index + 1);
        count++;
    }
    owner->vt->e.f((char *)owner + owner->vt->e.d, count);
}
