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


void endTween(void*), drawBoundingBox(void*,s32), setBoundRadius(void*,f32), setS32ByIndex(void*,s32,s32), advancePartAnim(void*,u32,s32,s32);
#define OBJF(o) F(f32,obj,o)
/* Advances a bounce tween by dt: integrates the spring position and velocity, drives the part transforms and fade alphas, and resets the part when its timer runs out. */
void updateBounceTween(char *obj, u32 dt) { f32 amount; if (F(u32,obj,4) < 2) return; if (dt >= F(u32,obj,0x250)) { char *part; if (!I(obj,0x22c) || !I(obj,0x280)) { endTween(obj); return; } if (I(obj,0x238)) { I(F(char*,obj,0x238),0x24) = 0; I(obj,0x238) = 0; } I(obj,0x250) = I(obj,0x24c); I(obj,4) = 3; OBJF(0x254) = 180.0f; part = obj + 0xe4; F(f32,part,0x11c) = OBJF(0x274); F(f32,part,0x120) = OBJF(0x274); F(f32,part,0x124) = 15.0f; drawBoundingBox(part, I(obj,0x218)); return; } amount = (f32)(s32)dt * 0.001f; I(obj,0x250) -= dt; OBJF(0x264) += OBJF(0x26c) * amount; OBJF(0x260) += OBJF(0x264) * amount; setBoundRadius(obj + 8, OBJF(0x260) * (OBJF(0x27c) - 0.1f) + 0.1f); amount = OBJF(0x260) * (OBJF(0x274) - 0.1f) + 0.1f; if (I(obj,0x22c) && I(obj,0x280)) { char *part; setS32ByIndex(obj + 0x21c, 0, I(obj,0x22c)); part = obj + 0xe4; F(f32,part,0x11c) = amount; F(f32,part,0x120) = amount; F(f32,part,0x124) = 15.0f; drawBoundingBox(part, I(obj,0x218)); } if (I(obj,0xc4)) { F(f32,F(char*,obj,0xc4),0x3c) = amount; F(f32,F(char*,obj,0xc4),0x40) = OBJF(0x260) * (OBJF(0x278) - 0.2f) + 0.2f; } amount = OBJF(0x260) * (OBJF(0x270) - 0.05f) + 0.05f; if (amount > 1.0f) amount = 1.0f; { char *part = obj + 0x34; if (I(part,0x5c) & 1) { F(f32,part,0x58) = amount; F(f32,part,0xc) = -1.0f; } } OBJF(0x254) = (2.0f - OBJF(0x260) * 2.0f) * 255.0f; if (OBJF(0x254) < 0.0f) OBJF(0x254) = 0.0f; else if (OBJF(0x254) > 255.0f) OBJF(0x254) = 255.0f; OBJF(0x258) = (1.0f - OBJF(0x260)) * 255.0f; if (OBJF(0x258) < 0.0f) OBJF(0x258) = 0.0f; { char *part = obj + 0xc8; if (I(part,0x14) & 1) advancePartAnim(part, dt, I(F(char*,obj,0x23c),0x14), I(F(char*,obj,0x23c),0x18)); } }
