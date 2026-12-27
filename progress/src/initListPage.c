#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

s32 setNameSpan(void*,void*,s32), prepareListPage(void*,void*,s32,void*); void refreshSceneGroup(void*), refreshListPageValues(void*), initSlotEntry(void*,s32), cycleSlotIndex(void*,s32);
/* Resets the list counters, builds the page for the given slot, and runs the setup steps. Returns 0 if prepareListPage fails. */ s32 initListPage(char *page, void *state, s32 slot) { s32 params[3]; I(state,0x2ca8) = 0; I(state,0x2ca4) = 0; params[0] = 2; params[1] = 1; params[2] = 0xffff3; if (prepareListPage(page,state,slot,params) == 0) return 0; I(page,0x1b98) = I(state,0) + 0x34c; setNameSpan(page+0x1b9c, page+0x1bb4, 0x10); setNameSpan(page+0x1ba8, page+0x1bd4, 0x10); refreshSceneGroup(page); cycleSlotIndex(page,0); cycleSlotIndex(page,1); initSlotEntry(page,0); initSlotEntry(page,1); refreshListPageValues(page); VCO(page,0,33)); return 1; }
