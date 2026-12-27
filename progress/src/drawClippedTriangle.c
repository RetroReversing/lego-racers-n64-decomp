#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
typedef struct { s32 a,b,c,d; } R4; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
typedef struct { char c[4]; } C4; typedef struct { f32 x, y, z, u, v; C4 c; } P;
/* Clips the triangle a,b,c against the horizontal line y = clipY (ctx+0x134), then draws the visible part through the context's draw method. */
void drawClippedTriangle(char *ctx, P *a, P *b, P *c) { P t1, t2; if (b->y > F(f32,ctx,0x134)) { if (a->y > F(f32,ctx,0x134)) { if (c->y > F(f32,ctx,0x134)) return; } else { P *tmp = a; a = b; b = c; c = tmp; } } else if (c->y > F(f32,ctx,0x134)) { P *tmp = c; c = b; b = a; a = tmp; } if (a->y > F(f32,ctx,0x134)) { f32 ratio; t2.c = t1.c = a->c; t2.z = t1.z = 0.0f; t2.y = t1.y = F(f32,ctx,0x134); ratio = (c->y - F(f32,ctx,0x134)) / (c->y - a->y); t1.x = c->x + ratio * (a->x - c->x); t1.u = c->u + ratio * (a->u - c->u); t1.v = c->v + ratio * (a->v - c->v); if (b->y > F(f32,ctx,0x134)) { ratio = (c->y - F(f32,ctx,0x134)) / (c->y - b->y); t2.x = c->x + ratio * (b->x - c->x); t2.u = c->u + ratio * (b->u - c->u); t2.v = c->v + ratio * (b->v - c->v); } else { ratio = (b->y - F(f32,ctx,0x134)) / (b->y - a->y); t2.x = b->x + ratio * (a->x - b->x); t2.u = b->u + ratio * (a->u - b->u); t2.v = b->v + ratio * (a->v - b->v); VCO(F(char*,ctx,0),0x12c,34), c, &t2, b, I(ctx,0x118), 0); } VCO(F(char*,ctx,0),0x12c,34), &t1, &t2, c, I(ctx,0x118), 0); } else VCO(F(char*,ctx,0),0x12c,34), a, b, c, I(ctx,0x118), 0); }
