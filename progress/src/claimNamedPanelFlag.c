#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char v[8]; } N8; void *findNameTableEntry(void*,void*); s32 findRecordIndex(void*,void*); u8 getSubStatusFlags(void*); void setPanelFlagsB(void*,u8);
#define O F(char*,s,0x354)
/* Looks up the panel flag bit for the name in the request and sets it on the panel if it is not already set; returns 1 when the flag was newly claimed, 0 otherwise. */ s32 claimNamedPanelFlag(void *s, void *b, void *m) { N8 t; u8 k; t = F(N8,m,0xc); if (!t.v[0] || ((k = 1 << findRecordIndex(O+0x3dac, findNameTableEntry(O+0x3dac, &t))), (u8)(k & getSubStatusFlags(b)))) return 0; setPanelFlagsB(b, k); I(O,0x4614) |= 4; return 1; }
