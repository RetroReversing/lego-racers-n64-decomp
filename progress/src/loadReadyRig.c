#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
void loadRigRecord(void *, void *, u32);
typedef struct { char p[0x4a8]; void *o; char q[4]; u32 f; char r[0x30]; } Entry;
typedef struct { char p[0xb44]; Entry e[2]; } Slots;
static __inline__ s32 entryIsActive(Entry *e) { s32 f = 0; if (VCO(e->o,4,10))) f = e->f & 1; return f; }

/* Loads the first active entry whose rig slot is free (-1) into the rig record, then stops. */
void loadReadyRig(Slots *slots) {
    u32 i = 0;
    char *rig = (char *)slots + 0x2380;
    while (1) {
        s32 ready;
        if (i >= F(u32, slots, 0x237c)) break;
        ready = 0;
        if (entryIsActive(&slots->e[i]) && I(rig, 4) == -1) ready = 1;
        if (ready) {
            loadRigRecord((char *)slots + 0x2380, &slots->e[i], i);
            break;
        }
        i++;
    }
}
