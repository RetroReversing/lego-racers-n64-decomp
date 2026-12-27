#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x2c]; s32 x; char q[0xa0]; } E; void setupMaterialTable(void*,s32), collectPartsForMode(void*); s32 updateCameraFrame(void*,void*,s32);
/* Sets up a menu slot from a source record: copies its three values, collects the parts for the slot's mode and, if the source loads, clears each part's marker and refreshes the slot. Returns whether the slot's flag is negative. */
s32 setupMenuSlot(void *slot, void *source, s32 flags) { s32 i; I(slot,0xc8) = I(source,0x74); I(slot,0xc4) = I(source,0x78); I(slot,0xcc) = I(source,0x7c); collectPartsForMode(slot); if (updateCameraFrame(slot,source,flags)) { for (i = 0; i < I(slot,0x60); i++) { void *part = F(void*,slot,0x1c); VCO(part,0,19), F(E*,slot,0x7c)[i].x); F(E*,slot,0x7c)[i].x = 0; } setupMaterialTable(slot, I(slot,0x60)); } return NEG(I(slot,0x18)); }
