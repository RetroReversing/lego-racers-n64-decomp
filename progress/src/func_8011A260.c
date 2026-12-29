#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
#define P(p,o) (((struct { u8 _[o]; u8 *v; } *)(p))->v)
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[9]; } M9;
#define I3A(p,o) (((struct { u8 _[o]; I3 v; } *)(p))->v)
#define V3A(p,o) (((struct { u8 _[o]; V3 v; } *)(p))->v)
#define M9A(p,o) (((struct { u8 _[o]; M9 v; } *)(p))->v)
static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; }
static __inline__ void cpm(M9 *a, M9 *b) { b->m[0] = a->m[0]; b->m[1] = a->m[1]; b->m[2] = a->m[2]; b->m[3] = a->m[3]; b->m[4] = a->m[4]; b->m[5] = a->m[5]; b->m[6] = a->m[6]; b->m[7] = a->m[7]; b->m[8] = a->m[8]; }
static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
typedef struct { char c[8]; } C8;
#define C8A(p,o) (((struct { u8 _[o]; C8 v; } *)(p))->v)
s32 readInt(); f32 readFloat(); void expectToken(), func_8011A5BC();
void func_8011A260(u8 *t, u8 *o, s32 c) { s32 k; if (S(t,8) & 1) func_8011A5BC(t); expectToken(o, 0x27); VC(o,0x28,20)); C8A(t,0) = C8A(o,0x44); expectToken(o, 5);
while (1) { k = VC(o,0x28,20)); if (k == 6) break; switch (k) {
case 0x28: S(t,0xc) = readInt(o); S(t,8) |= 0x2; break;
case 0x29: S(t,0x10) = readInt(o); S(t,8) |= 0x4; break;
case 0x2a: S(t,0x14) = readInt(o); S(t,8) |= 0x8; break;
case 0x2b: S(t,0x18) = readInt(o); S(t,8) |= 0x10; break;
case 0x2c: F(t,0x1c) = readFloat(o); F(t,0x20) = readFloat(o); F(t,0x24) = readFloat(o); S(t,8) |= 0x20; if (c) F(t,0x20) = -F(t,0x20); break;
case 0x2d: F(t,0x28) = readFloat(o); F(t,0x2c) = readFloat(o); F(t,0x30) = readFloat(o); S(t,8) |= 0x40; if (c) F(t,0x2c) = -F(t,0x2c); break;
case 0x2e: S(t,0x34) = readInt(o); S(t,8) |= 0x80; break;
case 0x2f: S(t,0x38) = readInt(o); S(t,8) |= 0x100; break;
case 0x30: S(t,0x3c) = readInt(o); S(t,8) |= 0x200; break;
case 0x31: VC(o,0x28,20)); C8A(t,0x40) = C8A(o,0x44); S(t,8) |= 0x400; break;
case 0x32: F(t,0x48) = readFloat(o); S(t,8) |= 0x800; break;
case 0x33: F(t,0x4c) = readFloat(o); S(t,8) |= 0x1000; break;
case 0x34: F(t,0x50) = readFloat(o); S(t,8) |= 0x2000; break;
case 0x35: F(t,0x54) = readFloat(o); S(t,8) |= 0x4000; break;
case 0x36: F(t,0x58) = readFloat(o); S(t,8) |= 0x8000; break;
case 0x37: S(t,8) |= 0x10000; break;
case 0x38: S(t,8) |= 0x20000; break;
case 0x39: S(t,8) |= 0x40000; break;
default: VC(o,0x28,19), 0); break; } } S(t,8) |= 1; }
