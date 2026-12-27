typedef struct { s16 d; s16 i; s32 (*f)(); } VtEntry;
typedef struct { u8 p[0x24]; VtEntry *vt; } Anchor;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 *e; u8 p[0x9C]; } SlotA;
typedef struct { u8 *e; u8 p[0x4D4]; } SlotD;
typedef struct {
    u8 p0[0x574];
    V3 rootA;           /* 0x574 */
    V3 rootB;           /* 0x580 */
    u8 p1[0x814 - 0x58C];
    SlotD d[1];         /* 0x814 */
    u8 p2[0x12BC - 0x814 - 0x4D8];
    SlotA a[7];         /* 0x12BC */
    s32 count;          /* 0x171C */
} SlotState;

extern char D_800CE604[];
u8 *findNameTableEntry(void *, void *);
void transformVectorByChain(s32, s32, void *, void *);

static __inline__ u8 *lookupSlotName(u8 *t, char *k) { if (*(s32 *)t == 0) return 0; return findNameTableEntry(t, k); }
static __inline__ u8 *slotEntry(SlotA *a) { return a->e; }
static __inline__ u8 *slotDataEntry(SlotD *a) { return a->e; }

/* For each active slot with an entry, finds the object named D_800CE604 in the slot's table and computes two anchor points: the slot's root vectors through its transform chain, mapped by the object. Passes the anchors to the entry's update slot. */
void updateSlotAnchors(SlotState *s) {
    f32 tmp[3];
    f32 anchorA[3], anchorB[3];
    s32 i = 0;
    char *name = D_800CE604;
    while (1) {
        u8 *q;
        if (!(i < s->count)) break;
        q = slotEntry(&s->a[i]);
        if (q) {
            Anchor *m = (Anchor *)lookupSlotName(slotDataEntry(&s->d[i]) + 0xBC, name);
            s32 r;
            m->vt[24].f((u8 *)m + m->vt[24].d, 0);
            r = m->vt[23].f((u8 *)m + m->vt[23].d, 0);
            transformVectorByChain(r, 0, &s->rootA, tmp);
            m->vt[14].f((u8 *)m + m->vt[14].d, tmp, anchorA);
            transformVectorByChain(r, 0, &s->rootB, tmp);
            m->vt[14].f((u8 *)m + m->vt[14].d, tmp, anchorB);
            ((Anchor *)q)->vt[16].f((u8 *)q + ((Anchor *)q)->vt[16].d, anchorA, anchorB);
        }
        i++;
    }
}
