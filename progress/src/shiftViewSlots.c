#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

extern u32 randomTableIndex; extern u16 randomTable[]; static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findNameTableEntry(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyNameToTable


typedef struct { s32 v[3]; } I3; typedef struct { char p[0x2c]; s32 x2c; f32 x30; char o[12]; f32 x40; char q[0x18]; f32 m[9]; I3 x80; char r[4]; u32 f; char r2[0xc]; s32 xa0; char z[0x2c]; } E; void initViewState(void*,s32,f32), resetViewState(void*), doubleObjectBoundingRadius(void*,void*); static __inline__ void s9(f32 *d, f32 a, f32 b, f32 c, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j) { d[0] = a; d[1] = b; d[2] = c; d[3] = e; d[4] = f; d[5] = g; d[6] = h; d[7] = i; d[8] = j; }
/* Shifts the view slot list up one place: each slot takes the next slot's key, and an active next slot also copies its view settings. The first key then wraps to the last slot, which is reset, and the owner is refreshed through its vtable. */
s32 shiftViewSlots(char *list) { E *slot = F(E*,list,0x7c); s32 firstKey = slot->x2c; s32 i = 0; while (1) { if (i >= I(list,0x60) - 1) break; { s32 nextKey = slot[1].x2c; slot->x2c = nextKey; if (slot[1].f & 1) { initViewState(slot->o, nextKey, 1e37f); s9(slot->m, slot[1].m[0], slot[1].m[1], slot[1].m[2], slot[1].m[3], slot[1].m[4], slot[1].m[5], slot[1].m[6], slot[1].m[7], slot[1].m[8]); slot->x80 = slot[1].x80; slot->xa0 = slot[1].xa0; slot->x40 = -1.0f; slot->x30 = slot[1].x30; doubleObjectBoundingRadius(list, slot); } else resetViewState(slot->o); } i++; slot++; } resetViewState(slot->o); slot->x2c = firstKey; VCO(list,0x54,18), 0); return I(list,0x6c); }
