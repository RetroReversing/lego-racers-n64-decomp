typedef struct { s16 d; s16 i; void (*f)(void *, void *); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0xAC]; s32 n; s32 ids[1]; } T;
typedef struct { char p0[0x170]; O *o; char p1[0x21C-0x174]; T *t; char p2[4]; s32 cur; } S;
/* Handles a list event (class 0x5 in the top nibble, item id in the low 16 bits). Item id 0 selects
 * every item in the list. Each matching item becomes the current one and notifies the owner through
 * its vtable slot 18. */
void handleListSelect(S *list, u32 event) {
    T *items;
    s32 i;
    u32 id = event & 0xFFFF;

    if ((event & 0xF0000000) != 0x50000000) return;
    items = list->t;
    if (items->n > 0) {
        i = 0;
        do {
            if (id == 0 || id == items->ids[i]) {
                list->cur = id;
                if (list->o) list->o->vt[18].f((char *)list->o + list->o->vt[18].d, list);
            }
            items = list->t;
            i++;
        } while (i < items->n);
    }
}
