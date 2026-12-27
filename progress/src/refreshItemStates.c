/* Refreshes item states on a page. A positive index refreshes that one item; otherwise every item up to cnt is refreshed. Refreshing calls each item's vtable slot 18 with 5, then copies the item's flag into its slot. */
typedef struct { s16 d, i; void (*f)(); } VE;
typedef struct { u8 p[0x54]; VE *vt; u8 q[0x9F4 - 0x58]; } MenuItem;
typedef struct { s32 f; u8 q[0x4D8 - 4]; } ItemSlot;
typedef struct { u8 p[0x820]; ItemSlot n[3]; u8 r[0x171C - 0x820 - 0x4D8 * 3]; s32 cnt; s32 x1720; s32 fl[(0x1C2C - 0x1724) / 4]; MenuItem m[4]; } Page;

static __inline__ void on(ItemSlot *n) { n->f = 1; }
static __inline__ void off(ItemSlot *n) { n->f = 0; }

void refreshItemStates(Page *o, s32 index) {
    s32 i;
    if (index > 0) {
        VE *e = &(*(VE **)(index * sizeof(MenuItem) + (s32)o + 0x1C80))[18];
        e->f((u8 *)&o->m[index] + e->d, 5);
        if (o->fl[index]) on(&o->n[index]); else off(&o->n[index]);
    } else {
        i = 0;
        while (1) {
            if (i >= o->cnt) break;
            o->m[i].vt[18].f((u8 *)&o->m[i] + o->m[i].vt[18].d, 5);
            if (o->fl[i]) on(&o->n[i]); else off(&o->n[i]);
            i++;
        }
    }
}
