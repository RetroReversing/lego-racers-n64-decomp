/*DFMT*/#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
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
extern char D_8002FB34[]; int func_80001C20(void*,void*,int); void *func_80001A5C(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { func_80001C20(D_8002FB34, q, 0x100); D_8002FB34[0xff] = 0; } else D_8002FB34[0] = 0; }
extern u32 D_8002FAB0; extern u16 D_8002F2B0[]; static __inline__ u32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void func_80005B70(void*), copyNameToTable(s32,void*,u16), func_8000619C(void*,void*), func_80005B88(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findNameTableEntry(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyNameToTable
extern u16 D_80126F78[]; void func_80065D84(void*,s32,s32,s32,s32,s32,s32); static __inline__ void cp(s32 d, void *o, u32 k) { copyTo(d, o, D_80126F78[k]); } static __inline__ void cq(s32 d, void *o, s32 k) { copyTo(d, o, D_80126F78[k]); }
static __inline__ u32 rnm(u32 n) { return rnd() % n; } static __inline__ u16 rn16(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; } static __inline__ s32 rns(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; }
static __inline__ void cr(s32 d, void *o) { u32 k = rnd() % 2; copyTo(d, o, D_80126F78[k]); }
/* Picks one of two random names into the part's name table, then marks its slot record as named. */
void assignRandomPartName(char *part) { char nameBuf[8]; u32 pick; s32 entry[3]; char *slot = part + 0x4bfc; func_80005B70(entry); copyTo(((struct { char p[0xd0]; s32 d; } *)part)->d, entry, (pick = rnd() % 2, D_80126F78[pick])); func_8000619C(entry, nameBuf); pick = idx(part + 0x4cf8, nameBuf); func_80065D84(slot, pick, 0xc8, 0, 0, 0, 0); I(slot,0x5c) = (I(slot,0x5c) | 0x10000) & 0xfffbffff; func_80005B88(entry, 2); }
