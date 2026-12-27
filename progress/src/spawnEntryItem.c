#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s32 w[34]; } T; T *findEntryState(void*,u16); void initEntryDefaults(void*,void*); s32 placeEntry(s32,T*,s32);
/* Copies the entry template for id, fills its defaults and owner, sets its scale and mode, then places it under parent. */
s32 spawnEntryItem(void *owner, s32 parent, s32 mode, u16 id) { T *state = findEntryState(owner, id); T entry; if (!state) return 0; entry = *state; initEntryDefaults(owner, &entry); if (entry.w[33]) initEntryDefaults(owner, (void*)entry.w[33]); F(f32,&entry,0x5c) = 1.0f; I(&entry,0x7c) = mode; F(f32,&entry,0x80) = ((f32(*)(void*))F(VT*,owner,0)->e[28].f)((char*)owner + F(VT*,owner,0)->e[28].d); return placeEntry(parent, &entry, I(owner,0x288)); }
