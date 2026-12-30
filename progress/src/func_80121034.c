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
void playCarIdleSoundIfReady(), playCarRandomSound(), func_801035DC(), takeTrackedCarObject(), sendCarEventAt(s32, s32, V3*, f32, f32, f32, f32); static __inline__ void fl(u8 *q) { S(q,0x39C) |= 2; } static __inline__ void pos(u8 *q, V3 *v) { u8 *o = P(q,0x44); VC(o,0x24,2), v); }
void func_80121034(u8 *a, u8 *b) { if (S(a,4) != 3) return; if (S(b,0xD04) & 1) { playCarIdleSoundIfReady(b, 1); playCarRandomSound(b); if ((u32)S(b,0xD64) >= 2) { func_801035DC(a + 0x30, b); P(a,0x24) = b; } } else { V3 v; u8 *q; if (S(a,0x24)) playCarIdleSoundIfReady(S(a,0x24), 1); playCarIdleSoundIfReady(b, 0); takeTrackedCarObject(b); q = b + 0x18; fl(q); pos(q, &v); sendCarEventAt(S(a,0x10), 5, &v, 200.0f, 600.0f, 1.0f, 1.0f); } }
