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

typedef struct { char p[0xb0]; s32 b[8]; R4 d[8]; } O2; void applySubObjectRect(void*,void*,s32*), applySubObjectLayout(void*,void*,s32*), intersectRect(void*,R4*,void*,R4*), sendLayoutToChild(void*,R4*,R4*,s32);
/* Lays out the sub-object at obj + 0x1c0 against the context rect ctx, offset by offset[0..1]. If an entry is selected, clips the entry's rect to ctx and then to the sub-object, and draws it with the stored flag. Returns obj. */
void *updateSubObjectLayout(char *obj, void *ctx, s32 *offset) { R4 parentRect, screenRect, entryRect; applySubObjectRect(obj, ctx, offset); applySubObjectLayout(obj + 0x1c0, ctx, offset); if (I(obj,0x224)) { s32 index = 0; while (F(O2*,obj,0x21c)->b[index] != I(obj,0x224)) index++; entryRect = F(O2*,obj,0x21c)->d[index]; intersectRect(obj, &entryRect, ctx, &parentRect); entryRect.b += offset[1]; entryRect.a += offset[0]; entryRect.c += offset[0]; entryRect.d += offset[1]; intersectRect(obj, &entryRect, offset, &screenRect); sendLayoutToChild(obj, &screenRect, &parentRect, I(obj,0x220)); } return obj; }
