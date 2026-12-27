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


typedef struct { f32 x, y, z, u, v; u8 c[4]; } P; f32 sinf32(f32), cosf32(f32); typedef void (*VF)(void*,void*,f32,s32,s32,s32,s32);
/* Draws the dial needle for the gauge object s: a triangle pair whose angle follows the value at offset 0x78, clamped to 0..3.4. */
void drawNeedleDial(char *s) { P verts[5]; s32 i, width, height; f32 originX, originY, angle; char *tex = (char*)VCO(F(char*,s,8),8,9), 0); height = (s32)(F(f32,s,0x114) * (F(f32,s,0xf4) * (f32)I(tex,0x34))); width = (s32)(F(f32,s,0x10c) * (F(f32,s,0xf4) * (f32)I(tex,0x30))); { s32 r = I(s,0x9c) - 2, d = I(s,0xa0) - 2; char *root = F(char*,s,0); char *drawer = F(char*,root,0x12c); ((VF)F(void*,drawer,0x104))(root + F(s16,drawer,0x100), tex, 0.0f, r - width, d - height, width, height); } { s32 extent = (width * 52 >> 7) + 2; originX = I(s,0x9c) - extent; } { s32 extent = (height * 52 >> 7) + 2; originY = I(s,0xa0) - extent; } angle = F(f32,s,0x78) * 18.0f; if (angle < 0.0f) angle = 0.0f; else if (angle > 3.4f) angle = 3.4f; for (i = 0; i < 5; i++) { verts[i].z = 0.0f; verts[i].u = 0.0f; verts[i].v = 0.0f; verts[i].c[3] = 255; } angle += 2.25f; verts[0].y = sinf32(angle); verts[0].x = cosf32(angle); angle += 2.0943952f; verts[2].y = sinf32(angle); verts[2].x = cosf32(angle); angle += 2.0943952f; verts[1].y = sinf32(angle); verts[1].x = cosf32(angle); verts[3].x = verts[0].x * 0.0f; verts[3].y = verts[0].y * 0.0f; verts[0].x *= 22.5f; verts[0].y *= 22.5f; verts[1].x *= 3.5f; verts[1].y *= 3.5f; verts[2].x *= 3.5f; verts[2].y *= 3.5f; verts[0].c[0] = verts[1].c[0] = 0x96; verts[0].c[1] = verts[1].c[1] = 0x96; verts[0].c[2] = verts[1].c[2] = 0x96; verts[2].c[0] = verts[4].c[0] = 255; verts[2].c[1] = verts[4].c[1] = 255; verts[2].c[2] = verts[4].c[2] = 255; verts[3].c[0] = 200; verts[3].c[1] = 200; verts[3].c[2] = 200; for (i = 0; i < 4; i++) { verts[i].x = originX + F(f32,s,0x104) * (F(f32,s,0xf4) * verts[i].x); verts[i].y = originY + F(f32,s,0x114) * (F(f32,s,0xf4) * verts[i].y); } verts[4].x = verts[0].x; verts[4].y = verts[0].y; VCO(F(char*,s,0),0x12c,34), &verts[1], &verts[0], &verts[3], 0, 0); VCO(F(char*,s,0),0x12c,34), &verts[2], &verts[3], &verts[4], 0, 0); }
