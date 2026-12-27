#define FIELD_AT(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define S32_AT(p,o) FIELD_AT(s32,p,o)
#define U16_AT(p,o) FIELD_AT(u16,p,o)
#define U8_AT(p,o) FIELD_AT(u8,p,o)
#define VTCALL(o,off,k) FIELD_AT(VtTable*,o,off)->e[k].f((char*)(o) + FIELD_AT(VtTable*,o,off)->e[k].d
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VtTable;
typedef struct { char p[0x54]; VtTable *vt; char q[0x10]; s32 n; s32 k; char r[0x100]; } PartWidget;
typedef struct { char p[0x420]; PartWidget slots[4]; } PartSlots;
#define STATE_PTR(s) FIELD_AT(char*,s,0x354)
#define BUSY (S32_AT(STATE_PTR(s),0x4614) & 1)
#define TREE(s) FIELD_AT(char*,s,0x284)

extern u32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ u32 nextRandom(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; }
static __inline__ s32 randomIndexIn(PartWidget *o) { s32 n = o->n; return (s32)nextRandom() % n; }
static __inline__ s32 pickSlotValue(char *o) { o += S32_AT(o,0x6c) * 4; return S32_AT(o,0xd0); }

void applyMergedEntries(void*,void*,s32,s32,s32), spawnWidgetAt(void*,void*,void*,s32), syncObjectRecord(void*), assignRandomPartName(void*), releaseCurrentSlot(void*), releaseLastTreeNode(void*), setPartNameKey(void*,void*); s32 partKeyChanged(void*);

/* Handles an event from one of the part-slot widgets of s (w is the widget that fired): refreshes the merged entries and spawned widgets for that slot, or releases the node that was picked. */
void handlePartSlotEvent(char *s, char *w) {
    if (w == s + 0x3700) {
        if (S32_AT(s,0x4d54))
            VTCALL(s,0,15), s + 0x45b0);
        else {
            applyMergedEntries(s, s + 0x45b0, 0xa1, 0x4f, 0x20);
            applyMergedEntries(s, s + 0x48a0, 0xa1, 0x4e, 0x1f);
            spawnWidgetAt(s, s + 0x45b0, s + 0x48a0, 0x7b);
        }
    } else if (w == s + 0x39f0) {
        if (partKeyChanged(s)) {
            applyMergedEntries(s, s + 0x3fd0, 0xa1, 0x4f, 0x20);
            applyMergedEntries(s, s + 0x42c0, 0xa1, 0x4e, 0x1f);
            spawnWidgetAt(s, s + 0x3fd0, s + 0x42c0, 0x7b);
        } else if (BUSY) {
            applyMergedEntries(s, s + 0x3fd0, 0xa1, 0x4f, 0x73);
            applyMergedEntries(s, s + 0x42c0, 0xa1, 0x4e, 0x74);
            spawnWidgetAt(s, s + 0x3fd0, s + 0x42c0, 0x77);
        } else
            VTCALL(s,0,15), s + 0x3fd0);
    } else if (w == s + 0x3ce0) {
        syncObjectRecord(s);
        assignRandomPartName(s);
        if (BUSY) U16_AT(s,0x360) = 16; else U16_AT(s,0x360) = 3;
    } else if (w == s + 0x3fd0) {
        if (BUSY) releaseCurrentSlot(s);
        { char *o = s + 0x4bfc; S32_AT(o,0x5c) &= 0xfffeffff; }
        if (S32_AT(TREE(s),0x9c)) releaseLastTreeNode(TREE(s));
        U16_AT(s,0x360) = 3;
    } else if (w == s + 0x45b0) {
        s32 i = 0;
        while (1) {
            s32 r;
            if (i >= 4) break;
            r = randomIndexIn(&((PartSlots*)s)->slots[i]);
            ((PartSlots*)s)->slots[i].vt->e[21].f((char*)&((PartSlots*)s)->slots[i] + ((PartSlots*)s)->slots[i].vt->e[21].d, r);
            i++;
        }
        U8_AT(s,0x4d3c) = pickSlotValue(s + 0x420);
        U8_AT(s,0x4d3d) = pickSlotValue(s + 0x590);
        U8_AT(s,0x4d3e) = pickSlotValue(s + 0x700);
        U8_AT(s,0x4d3f) = pickSlotValue(s + 0x870);
        setPartNameKey(s + 0x4be0, s + 0x4d3c);
        if (S32_AT(TREE(s),0x9c)) releaseLastTreeNode(TREE(s));
        S32_AT(s,0x4d54) = 1;
    } else if (w == s + 0x42c0 || w == s + 0x48a0)
        releaseLastTreeNode(TREE(s));
    if (U16_AT(s,0x360) != 0xffff) {
        S32_AT(s,0x364) = 1;
        FIELD_AT(char*,s,0x35c) = w;
    }
}
