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
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

extern char D_800CCEA0[], D_800CCEB0[]; s32 spawnEntryItem(void*,void*,s32,u16); void setPartParams(void*,void*), attachPart(void*,void*);
/* Spawns the part entry at vehicle+0x43c, fills a parameter block from the vehicle's fields, and attaches the part. */ void setupVehiclePart(char *s) { s32 t[18]; setname(D_800CCEA0); spawnEntryItem(s, s+0x43c, 0, 3); setname(D_800CCEB0); memset(t, 0, 0x48); t[0] = I(s,0xb4); t[1] = I(s,0xb8); t[2] = (s32)(s+0x43c); t[11] = 0; t[12] = 0; F(f32,t,0x34) = 1.0f; F(f32,t,0x40) = 0.00100000005f; setPartParams(s+0x3628, t); attachPart(s+0x43c, s+0x3628); }
