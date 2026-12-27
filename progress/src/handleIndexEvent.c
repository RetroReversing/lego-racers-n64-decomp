void popIndex(void *); void pushIndex(void *, u16);

typedef struct { s32 a; char indexStack[0x4610]; s32 flags; char p[8]; u32 x4620; } IndexState;
typedef struct { char p0[0x354]; IndexState *g; char p1[0x360-0x358]; u16 event; } IndexOwner;

/* Handles one index event. Event 3 pops an index. Event 15 pops one, re-pushes the event unless flag 8 is set, then pushes 0x98 and, while x4620 is under 4, 0x30. */
void handleIndexEvent(IndexOwner *owner) {
    switch (owner->event) {
    case 3:
        popIndex(owner->g->indexStack);
        break;
    case 15:
        popIndex(owner->g->indexStack);
        if (!(owner->g->flags & 8)) pushIndex(owner->g->indexStack, owner->event);
        pushIndex(owner->g->indexStack, 0x98);
        if (owner->g->x4620 < 4) pushIndex(owner->g->indexStack, 0x30);
        break;
    }
}
