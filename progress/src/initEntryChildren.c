#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VTable*,o,off)->e[k].f((char*)(o) + F(VTable*,o,off)->e[k].d

typedef struct { char p[0x54]; VTable *vt; s32 x; } ChildEntry; typedef struct { char p[0xfc]; ChildEntry e[8]; } EntryOwner;

/* Calls slot 6 of each of the owner's eight child entries, passing arg. */
void initEntryChildren(EntryOwner *owner, s32 arg) { s32 i; for (i = 0; i < 8; i++) VC(&owner->e[i],6), arg); }
