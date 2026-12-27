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

void readIntQuad(S*,void*), readFourBytes(S*,void*); s32 readInt(O*);
/* Parses one sub-record: clears its slot fields, then reads its tagged fields (index, flags, name, and a nested block). */
void parseSubRecord(S *p, char *entry) { s32 value; memset(entry+0x22, 0xff, 4); I(entry,0x2c) |= 0x80000000; F(u16,entry,0x20) = F(u16,p,0x54)++; OPEN TAGS { switch (getTag(p->o)) { case 0x2f: readIntQuad(p, entry+0x10); break; case 0x30: value = readInt(p->o); F(u16,entry,0x20) = value; F(u16,p,0x54) = value + 1; break; case 0x32: value = readInt(p->o); I(entry,0x2c) = (I(entry,0x2c) & 0x7fffffff) | (value << 31); break; case 0x31: { NAME(copyFixedString(entry+0x2d, o->name, 8)) break; } case 0x2a: readFourBytes(p, entry+0x22); I(entry,0x2c) |= 0x40000000; break; default: VC(p->o,19), 0xd); break; } } }
