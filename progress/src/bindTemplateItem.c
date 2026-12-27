#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void bindLayoutItem(void *, void *, s32);
/* Resets the actor through its vtable slot 3, copies the template's item field into the actor, stores value, then binds the layout item. */ void bindTemplateItem(void *actor, void *entry, s32 value) { VCO(actor,0x54,3)); I(actor,0x220) = I(entry,0x9c); I(actor,0x21c) = value; bindLayoutItem(actor, entry, value); }
