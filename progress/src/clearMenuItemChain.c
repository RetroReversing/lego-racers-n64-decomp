#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s16 d; s16 i; void (*f)(void *, void *); } ItemOwnerEntry; typedef struct { ItemOwnerEntry *vt; } ItemOwner; typedef struct MenuItem { char p0[0x58]; struct MenuItem *next; char p1[0x12C-0x5C]; u8 flags; char p2[0x170-0x12D]; ItemOwner *owner; char p3[0x198-0x174]; struct MenuItem *prev; } MenuItem; void updateMenuItemState(MenuItem*);
/* Walks a chain of menu items from head: clears each item's flag 2, refreshes its state, notifies its owner unless flags bit 1 is set, and stops after the first item when flags bit 2 is set. */
void clearMenuItemChain(MenuItem *head, u32 flags) { MenuItem *item = head; s32 skipNotify = flags & 1; s32 singleItem = flags & 2; loop: if (item) { item->flags &= 0xfd; updateMenuItemState(head); if (item->owner && !skipNotify) item->owner->vt[17].f((char *)item->owner + item->owner->vt[17].d, head); if (singleItem) return; if (item->next) item->next->prev = 0; item = item->next; goto loop; } }
