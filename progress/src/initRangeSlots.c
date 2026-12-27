/* Sets up the range slots for an owner from its config block: the slot count, then a placement rect and a child object for each slot. */
#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;

extern s32 currentMemRegion; extern char D_800D0588[]; void pushMemRegion(s32), popMemRegion(void), initRangeObject(void *), fatalError(void *, s32, s32, s32), scaleSegmentRects(void *); void *allocMemBlock(s32);

/* Range slot, 0xD0 bytes: placement rect at 0x10, child object at 0x2C, range object at 0x34. */
typedef struct RangeSlot { u8 pad00[0x10]; ScreenRect rect; s32 pad20[3]; void *child; s32 pad30; u8 range[0x9C]; } RangeSlot;
/* Range owner: its source object at 0x1C, slot count at 0x60, a second count at 0x64 and the slot array at 0x7C. */
typedef struct RangeOwner { u8 pad00[0x1C]; void *source; u8 pad20[0x40]; s32 n; s32 m; u8 pad68[0x14]; RangeSlot *slots; } RangeOwner;

static __inline__ RangeSlot *allocRangeSlots(s32 n, RangeOwner *o) {
    RangeSlot *p, *a;
    s32 z;
    z = n * 2;
    z += n;
    z <<= 2;
    z += n;
    z <<= 4;
    if (o) n--; else n--;
    a = allocMemBlock(z);
    p = a;
    if (n >= 0) do { initRangeObject(p->range); n--; p++; } while (n != -1);
    return a;
}

void initRangeSlots(RangeOwner *o, u8 *cfg) {
    s32 i;
    RangeSlot *g;
    o->n = I(cfg, 0x38);
    o->m = I(cfg, 0x44);
    pushMemRegion(currentMemRegion);
    o->slots = allocRangeSlots(o->n, o);
    popMemRegion();
    if (!o->slots) fatalError(D_800D0588, 0, 0, 0);
    g = o->slots;
    for (i = 0; i < o->n; i++, g++) {
        if (!(g->child = VCO(o->source, 0, 6)))) fatalError(D_800D0588, 0, 0, 0);
        g->rect = F(ScreenRect *, cfg, 0x3C)[i];
    }
    scaleSegmentRects(o);
}
