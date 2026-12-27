#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 bindSubObjectSet(void*,void*),checkRecordInSet(void*,void*),applySubObjectRecord(void*,void*);
/* Checks the record against the set and binds it when both agree. */
static __inline__ s32 checkAndBind(void *owner, void *record) { s32 bound = 0; if (checkRecordInSet(owner, record)) bound = bindSubObjectSet(owner, record) != 0; return bound; }
/* Clears bit 27 of the flags word at the given object. */
static __inline__ void clearRecordFlag(void *t) { I(t,0x18) &= 0xf7ffffff; }
/* Binds a record to the sub-object set at +0x54 if it checks out; otherwise resets the set and returns 0. */
s32 tryBindSubObjectRecord(void *owner, void *record) { VCO(owner,0x54,3)); if (applySubObjectRecord(owner,record) && checkAndBind(owner,record)) { if (I(record,0x5c) == 0) clearRecordFlag((char*)owner+0x58); VCO(owner,0x54,5), (char*)record + 0x10); return 1; } VCO(owner,0x54,3)); return 0; }
