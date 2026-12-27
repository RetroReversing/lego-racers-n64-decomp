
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

void *allocInMemRegion(u32); void fatalError(void *, s32, s32, s32), setExtension(void *, void *), expectToken(void *, s32), pushChildNode(void *, void *), func_X(void); u8 *initDerivedObject(void *); void *initBaseObject(void *); s32 readArrayCount(void *), readInt(void *), findNameInTableList(void *, void *); void allocNameTableEntries(void *, s32), copyFixedString(void *, void *, u32), addName(void *, void *, void *), appendString(void *, void *), applyPartStyle(void *, void *, void *), releaseIdleSlots(void *); extern char D_8003CF10[], D_8003CF14[], D_8003D040[]; typedef struct { char b[42]; } S42; extern s32 D_8003CF1C[11];
typedef struct { char b[8]; } N8; typedef struct { u32 f; s32 tx; u8 a0, a1, a2, a3, b0, b1, b2, b3, c0, c1, d[2]; } ST;
static __inline__ void ck(void *p) { if (!p) fatalError(D_8003CF10, 0, 0, 0); }
static __inline__ u8 *nw(u8 *p) { initBaseObject(p); PP(p,0x28) = (u8 *)D_8003D040; return p; }
/* Loads a named part table from a token stream: reads each entry's name and style flags, then applies the style to a new part object. */ void loadNamedParts(u8 *s, u8 *a, void *name, s32 bin) { u8 *p; u32 i; if (PP(s,0xC)) VCO(s,8,3)); PP(s,0xC) = a; pushChildNode(a, s); I(s,0x14) = 0; if (bin) { p = initDerivedObject(allocInMemRegion(0x654)); ck(p); setExtension(p, D_8003CF14); } else { p = nw(allocInMemRegion(0x658)); ck(p); } VCO(p,0x28,17), name); expectToken(p, 0x27); I(s,0x18) = readArrayCount(p); allocNameTableEntries(s, I(s,0x18)); VCO(s,8,6)); i = 0; while (1) { ST t; char nm[8]; u8 *e; s32 k; if (i >= U(s,0x18)) break; expectToken(p, 0x27); VCO(p,0x28,20)); copyFixedString(nm, p + 0x44, 8); e = (u8 *)VCO(s,8,11), i); addName(s, nm, e); expectToken(p, 5);
t.b0 = 0xFF; t.b1 = 0xFF; t.b2 = 0xFF; t.b3 = 0xFF; t.a0 = 0xFF; t.a1 = 0xFF; t.a2 = 0xFF; t.a3 = 0xFF; t.f = 0x50A694; t.tx = 0; t.c0 = 2; t.c1 = 0; t.d[0] = 1; t.d[1] = 0;
while ((k = VCO(p,0x28,20))) != 6) { switch (k) {
case 0x28: t.a0 = readInt(p); t.a1 = readInt(p); t.a2 = readInt(p); t.a3 = readInt(p); break; case 0x29: t.b0 = readInt(p); t.b1 = readInt(p); t.b2 = readInt(p); t.b3 = readInt(p); break; case 0x2A: if (p) { t.f = (t.f & ~4) | 2; } else { t.f = (t.f & ~4) | 2; } break; case 0x2B: if (p) { t.f = (t.f & ~2) | 4; } else { t.f = (t.f & ~2) | 4; } break;
case 0x2C: { char n2[8]; VCO(p,0x28,20)); copyFixedString(n2, p + 0x44, 8); t.tx = findNameInTableList(a, n2); if (!t.tx) { char buf[128]; __builtin_memcpy(buf, D_8003CF1C, 42); appendString(buf, n2); fatalError(D_8003CF10, 0, 0, 0); } t.f |= 8; break; }
case 0x2D: if (p) { t.f = (t.f & ~0x10) | 0x20; } else { t.f = (t.f & ~0x10) | 0x20; } break; case 0x2E: if (p) { t.f = (t.f & ~0x20) | 0x10; } else { t.f = (t.f & ~0x20) | 0x10; } break;
case 0x2F: t.f = (t.f & ~0x80) | 0x40; switch (VCO(p,0x28,20))) { case 0x30: t.c0 = 0; break; case 0x31: t.c0 = 1; break; case 0x32: t.c0 = 2; break; case 0x33: t.c0 = 3; break; case 0x34: t.c0 = 4; break; case 0x35: t.c0 = 5; break; case 0x36: t.c0 = 6; break; case 0x37: t.c0 = 7; break; } if (t.c0 != 0 && t.c0 != 6) t.c1 = readInt(p); break;
case 0x38: { u8 *q = &t.d[0]; u32 j; t.f = (t.f & ~0x1200) | 0x2100; for (j = 0; j < 2; j++) { switch (VCO(p,0x28,20))) { case 0x39: *q = 0; break; case 0x3A: *q = 1; break; case 0x3B: *q = 2; break; case 0x3C: *q = 3; break; case 0x3D: *q = 4; break; case 0x3E: *q = 5; break; case 0x3F: *q = 6; break; case 0x40: *q = 7; break; case 0x41: *q = 8; break; case 0x42: *q = 9; break; case 0x43: *q = 10; break; default: VCO(p,0x28,19), 0x13); } q = &t.d[1]; } break; }
case 0x44: if (p) { t.f = (t.f & ~0x800) | 0x400; } else { t.f = (t.f & ~0x800) | 0x400; } break; case 0x45: if (p) { t.f = (t.f & ~0x400) | 0x800; } else { t.f = (t.f & ~0x400) | 0x800; } break; case 0x47: t.f |= 0x4000; break; case 0x48: t.f = (t.f & ~0x10000) | 0x8000; break; case 0x49: t.f = (t.f & ~0x8000) | 0x10000; break; case 0x4A: t.f |= 0x20000; break; case 0x4B: t.f = (t.f & ~0x100000) | 0x80000; break; case 0x4C: t.f = (t.f & ~0x400000) | 0x200000; break;
case 0x46: case 0x4D: case 0x4E: case 0x4F: case 0x50: t.d[1] = readInt(p); t.f = (t.f & ~0x2100) | 0x1200; break; default: VCO(p,0x28,19), 0); } } *(N8 *)(e + 0x14) = *(N8 *)nm; applyPartStyle(e, PP(s,0xC), &t); i++; } expectToken(p, 6); VCO(p,0x28,9)); releaseIdleSlots(s); if (p) VCO(p,0x28,7), 3); }
