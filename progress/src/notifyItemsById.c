typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { VE *vt; s32 a; s32 id; } Item;
typedef struct { u32 count; Item **items; } ItemList;
typedef struct { char p[0x24]; VE *vt; } Ctrl;
typedef struct { char p[0x44]; Ctrl *ctrl; } Ctx;
typedef struct { char p[0x18]; Ctx ctx; } Host;

extern void forwardIfInactive(Item *, Host *);

static __inline__ Item *itemAt(ItemList *list, u32 i) { return list->items[i]; }
static __inline__ s32 itemIsOn(Item *item) { return item->vt[9].f((char *)item + item->vt[9].d); }
static __inline__ Ctx *ctxOf(Host *h) { return &h->ctx; }

/* Returns 1 if item i has the given id and is on. */
static __inline__ s32 isItemActiveWithId(ItemList *list, u32 i, s32 id) {
    s32 r = 0;
    if (itemAt(list, i)->id != -1 && itemIsOn(itemAt(list, i))) r = itemAt(list, i)->id == id;
    return r;
}

/* Forwards each active item that has the id, then passes the id and the controller's values to every item in the list. */
void notifyItemsById(ItemList *list, s32 id, Host *host) {
    s32 values[4];
    u32 i = 0;

    while (1) {
        Ctrl *ctrl;
        s32 *q;
        Item *item;

        if (i >= list->count) break;
        if (isItemActiveWithId(list, i, id)) forwardIfInactive(list->items[i], host);
        q = values;
        ctrl = ctxOf(host)->ctrl;
        ctrl->vt[2].f((char *)ctrl + ctrl->vt[2].d, q);
        item = list->items[i];
        item->vt[12].f((char *)item + item->vt[12].d, id, q);
        i++;
    }
}
