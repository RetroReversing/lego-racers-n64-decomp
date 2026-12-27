#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void *memset(void*,int,unsigned); void bindSubObject(void*,void*); typedef struct { u8 a,b,c,d; } C; typedef struct { s32 v[14]; } A; typedef struct { s32 v[15]; } T;
/* Builds the sub-object init record from the descriptor and binds it to the entity's sub-object at +0x208. */
void initEntitySubObject(char *entity, A *desc) { T init; memset(&init, 0, 0x3c); *(A*)&init = *desc; memset(&init.v[4], 0, 0x10); init.v[10] = (s32)entity; init.v[11] |= 0x80000000; init.v[14] = I(entity,0x1d8); F(C,&init,0x22) = F(C,entity,0x1f0); bindSubObject(entity + 0x208, &init); }
