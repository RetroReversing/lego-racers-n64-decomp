typedef struct { s16 d; s16 i; void (*f)(void *, void *); } VtblEntry;
typedef struct { VtblEntry *vt; } ItemObj;
typedef struct MenuItem { char p0[0x58]; struct MenuItem *next; char p1[0x12C-0x5C]; u8 flags; char p2[0x170-0x12D]; ItemObj *obj; char p3[0x198-0x174]; struct MenuItem *prev; } MenuItem;
void updateMenuItemState(MenuItem *);
/* Marks each item in the chain from first as refreshed (flag 2), updates the head's state and, unless bit 0 of f is set, notifies each item's object. Bit 1 of f stops after the first item. */
void refreshMenuItemChain(MenuItem *first, u32 f) {
    MenuItem *item = first;
    s32 skipNotify = f & 1;
    s32 stopAfterFirst = f & 2;
loop:
    if (item) {
        item->flags |= 2;
        updateMenuItemState(first);
        if (item->obj && !skipNotify) item->obj->vt[16].f((char *)item->obj + item->obj->vt[16].d, first);
        if (stopAfterFirst) return;
        if (item->next) item->next->prev = item;
        item = item->next;
        goto loop;
    }
}
