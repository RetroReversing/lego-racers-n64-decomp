typedef unsigned char u8;
typedef signed int s32;
typedef struct { char p[0x28]; void *owner; } LayoutDesc;
typedef struct { char p[0x84]; LayoutDesc *itemA; LayoutDesc *itemB; } LayoutSetup;
typedef struct { char p[0x90]; s32 paramA; s32 paramB; } LayoutParams;
typedef struct { char p0[0x12C]; u8 flags; char p1[0x1AC-0x12D]; char itemA[0x3C8-0x1AC]; char itemB[4]; } Panel;
s32 bindLayoutItem(void *, LayoutDesc *, s32); void enableItem(void *, s32); void disableItem(void *, s32);
/* Binds a panel's two layout items to their descriptors and parameters, then enables or disables both by the panel's flag bit 0. Returns 0 if either binding fails. */
s32 bindPanelLayoutItems(Panel *p, LayoutSetup *a, LayoutParams *b) {
    a->itemA->owner = p;
    a->itemB->owner = p;
    if (!bindLayoutItem(p->itemA, a->itemA, b->paramA)) return 0;
    if (!bindLayoutItem(p->itemB, a->itemB, b->paramB)) return 0;
    if (p->flags & 1) {
        enableItem(p->itemA, 5);
        enableItem(p->itemB, 5);
    } else {
        disableItem(p->itemA, 5);
        disableItem(p->itemB, 5);
    }
    return 1;
}
