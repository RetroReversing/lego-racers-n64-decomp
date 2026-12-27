#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 applySubObjectRecord(void *, s32); void initSubObjectFromRecord(void *, s32, s32);
/* If the object's top flag bit is set, runs its sub-object hook, applies the record and then runs the follow-up step; returns whether the top flag bit is still set. */ s32 stepSubObjectRecord(void *obj, s32 record, s32 arg) { s32 zero; if (I(obj,0x18) < 0) VCO(obj,0x54,3)); if (applySubObjectRecord(obj, record)) initSubObjectFromRecord(obj, record, arg); zero = 0; return I(obj,0x18) < zero; }
