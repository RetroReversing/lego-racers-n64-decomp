#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s32 w[20]; f32 f; } EntryState;
EntryState *findEntryState(void*,u16);
void initEntryDefaults(void*,EntryState*);
s32 stepSubObjectRecord(s32,EntryState*,s32);

/* Copies the state for entryId into a local, applies the defaults, sets its speed from the owner's vtable slot 28, and passes it on with the owner's id at +0x288. Returns 0 if no state exists for entryId. */
s32 setupEntryFromState(void *owner, s32 handle, u16 entryId) {
    EntryState *state = findEntryState(owner, entryId);
    EntryState copy;
    if (!state) return 0;
    copy = *state;
    initEntryDefaults(owner, &copy);
    copy.f = ((f32(*)(void*))F(VT*,owner,0)->e[28].f)((char*)owner + F(VT*,owner,0)->e[28].d);
    return stepSubObjectRecord(handle, &copy, I(owner,0x288));
}
