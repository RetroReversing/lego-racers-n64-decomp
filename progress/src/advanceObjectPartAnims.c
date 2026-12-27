#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

typedef struct { char p[0x24]; VE *vt; } M; typedef struct { s32 a, b; } K; typedef struct { K *k; void *s; u8 p[0x14]; } E;
typedef struct { u8 p[0x10]; s32 hasAnims; u8 p2[0x10]; M *model; u8 p3[0x34]; u32 animCount; E *anims; } O;
void advancePartAnim(void *, s32, s32, s32);
/* Advances every part animation of obj by ticks; if the object has animations, first runs its model's vtable slot 4 update. */
void advanceObjectPartAnims(O *obj, s32 ticks) { u32 i; if (obj->hasAnims) { M *m = obj->model; m->vt[4].f((char *)m + m->vt[4].d); i = 0; while (1) { if (i >= obj->animCount) break; if (obj) { E *e = (E *)(i * 0x1C + (s32)obj->anims); advancePartAnim(e->s, ticks, e->k->a, e->k->b); i++; } else { E *e = (E *)(i * 0x1C + (s32)obj->anims); advancePartAnim(e->s, ticks, e->k->a, e->k->b); i++; } } } }
