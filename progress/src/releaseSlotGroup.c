#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x24]; VT *vt; char q[0x68]; } SlotE; typedef struct { char p[0x24]; VT *vt; char q[0xcc]; } SlotG; typedef struct { char p[0x43c]; s32 argA[2]; s32 argB[2]; SlotE e[2]; s32 argH[2]; char q[0x30]; s32 n; char r[0xf8c]; SlotG g[2]; } SlotGroup; s32 shutdownObjectHooks(void*);
#define B4 F(void*,s,0xb4)
/* Releases each slot in a group (its two sub-slots and their handles), then runs the group's finishing call. Does nothing if the group is inactive. */
s32 releaseSlotGroup(SlotGroup *s) { s32 i; if (!I(s,4)) return 1; for (i = 0; i < s->n; i++) { VC(&s->g[i],22)); VC(&s->e[i],22)); VCO(B4,0,19), s->argB[i]); VCO(B4,0,20), s->argA[i]); if (i) VCO(B4,0,19), s->argH[i]); } return shutdownObjectHooks(s); }
