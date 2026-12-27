#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
void vec3Normalize(), buildRotationFromDirUp(); f32 sinf32(f32), cosf32(f32); static __inline__ void getp(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); } static __inline__ void sc(f32 a, f32 *s, f32 *c) { *s = sinf32(a); *c = cosf32(a); }
void func_8011C00C(u8 *a) { V3 p, d, n; f32 s, c; u8 *m = a + 0xE4; getp(m, &p); d.x = F(m,0x40); d.y = F(m,0x44); d.z = F(m,0x48); if (d.z < 0.70710677f) { n.x = d.y; n.y = -d.x; n.z = 0.0f; vec3Normalize(&n, &n); sc(0.7853982f, &s, &c); d.x = -(s * n.y); d.y = s * n.x; d.z = c; buildRotationFromDirUp(m, &d, &p); } }
