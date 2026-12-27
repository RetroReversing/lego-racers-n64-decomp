#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void *currentSlotEntry(void*); u16 peekStackTop(void*); void pushIndex(void*,s32); typedef struct { char x[0x30]; } SlotState; typedef struct { char p[0x14d4]; SlotState w[2]; } SlotOwner;
#define G(f,o) static __inline__ void f(void *t, s32 i, s32 v) { F(u8,(char*)t + i*4,o) = v; I(t,0) = 1; }
G(g1,0x369) G(g2,0x36a) G(g3,0x368)
/* Copies each active slot's three values into its slot table entry, then pushes 0x31 onto the stack unless it is already on top. */
void refreshSlotTable(SlotOwner *owner) { char *table = F(char*,owner,0x354) + 0x2624; s32 slot = 0; while (1) { void *entry; if (slot >= I(owner,0x171c)) break; entry = currentSlotEntry(&owner->w[slot]); if (entry) { g1(table, slot, I(entry,8)); g2(table, slot, I(entry,0xc)); g3(table, slot, I(entry,0x10)); } slot++; } if (peekStackTop(F(char*,owner,0x354) + 4) != 0x31) pushIndex(F(char*,owner,0x354) + 4, 0x31); }
