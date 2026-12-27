#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char c[0x4e4]; } Slot;
typedef struct { char p[0xb44]; Slot a[4]; } SlotArray;

u32 getMaxSceneSlots(void*); void *getSceneEntry(void*,u32);
void reinitEntryTable(Slot*,void*,s32,s32,s32), bindPendingToEntry(void*,Slot*), loadReadyRig(void*);
s32 initSaveStreamBuffer(Slot*), loadStreamedLevel(Slot*), startSaveEntry(Slot*);

/* Returns entry i of the owner object at p + 8, fetched through its vtable slot 3. */
static __inline__ void *getOwnerSlot(char *p, u32 i) {
    void *owner = FIELD(void *, p, 8);
    return (void *)FIELD(VT *, owner, 0x50)->e[3].f((char *)owner + FIELD(VT *, owner, 0x50)->e[3].d, i);
}

/* Initialises up to four slots from the source table, runs each one's validation
   chain, and returns the result for the last slot that needs a check. */
s32 validateSceneSlots(char *s, s32 f) {
    s32 ret = 0;
    u32 i;

    FIELD(s32, s, 0x237c) = getMaxSceneSlots(s + 0x950);
    if (FIELD(u32, s, 0x237c) >= 5) FIELD(s32, s, 0x237c) = 4;
    i = 0;
    while (1) {
        Slot *o;
        s32 r;
        if (i >= FIELD(u32, s, 0x237c)) break;
        {
            void *x = getSceneEntry(s + 0x950, i);
            o = &((SlotArray *)s)->a[i];
            reinitEntryTable(o, x, 0x17, 2, i);
        }
        bindPendingToEntry(s + 0x2380, o);
        r = initSaveStreamBuffer(o);
        if (!r) r = loadStreamedLevel(o);
        else if (r == 8 && f) r = startSaveEntry(o);
        if (r == 0x15 || r == 1) {
            void *y = getOwnerSlot(s + 0x2380, i);
            if (!y || FIELD(VT *, y, 0x98)->e[23].f((char *)y + FIELD(VT *, y, 0x98)->e[23].d)) ret = r;
        }
        i++;
    }
    loadReadyRig(s);
    return ret;
}
