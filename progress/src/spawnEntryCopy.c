#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s32 w[33]; } T; T *findEntryState(void*,u16); void initEntryDefaults(void*,T*); s32 submitEntryState(s32,T*,s32);

/* Spawns an entry from a copy of the state record for template a: the copy is reset to defaults, given scale 1.0 and the caller's value b, and its stored scale is set from the owner's table; the copy is then submitted. Returns 0 if no state record exists. */
s32 spawnEntryCopy(void *owner, s32 q, s32 b, u16 templateId) {
    T *state = findEntryState(owner, templateId);
    T copy;
    if (!state) return 0;
    copy = *state;
    initEntryDefaults(owner, &copy);
    F(f32,&copy,0x5c) = 1.0f;
    I(&copy,0x7c) = b;
    F(f32,&copy,0x80) = ((f32(*)(void*))F(VT*,owner,0)->e[28].f)((char*)owner + F(VT*,owner,0)->e[28].d);
    return submitEntryState(q, &copy, I(owner,0x288));
}
