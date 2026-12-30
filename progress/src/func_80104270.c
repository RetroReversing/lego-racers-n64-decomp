#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
extern char D_8002FB34[]; void copyFixedString(); static __inline__ void setn(char *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
void fatalError(); void setExtension(); void initBaseObject(); void expectToken(); void strcpy(); void func_80104E4C(); void func_80106CE8(); void func_80109EEC(); void func_80105348(); void loadImageRecord(); void resetTrackState(); void func_80104F9C(); void func_801055B4(); void loadSceneParts(); void func_80105ECC(); void setupEntryObjects(); void func_80106FA8();
u8 *allocInMemRegion(); u8 *initDerivedObject(); f32 readFloat(); void func_8010916C(u8 *, f32); extern char D_800CD724[], D_800CD728[]; extern u8 D_800CD928[];
static __inline__ u8 *gs(u8 *s) { VC(s,0x28,0xA0)); return s + 0x44; } static __inline__ u8 *mk(void) { u8 *s = allocInMemRegion(0x658); initBaseObject(s); W(s,0x28) = (s32)D_800CD928; return s; }
void func_80104270(u8 *a, u8 *b, s32 c, s32 d, s32 e) { u8 *s; s32 t, r; if (W(b,0x1C)) { s = initDerivedObject(allocInMemRegion(0x654)); if (!s) fatalError(D_800CD724, 0, 0, 0); setExtension(s, D_800CD728); } else { s = mk(); if (!s) fatalError(D_800CD724, 0, 0, 0); }
VC(s,0x28,0x88), c); expectToken(s, 0x35); strcpy(a + 0x1C, gs(s)); expectToken(s, 5); while ((t = VS(s,0x28,0xA0))) != 6) { switch (t) { case 39: strcpy(a + 0x69, gs(s)); break;
case 66: strcpy(a + 0x1A1, gs(s)); break;
case 59: strcpy(a + 0x76, gs(s)); break;
case 40: F(f32,a,0x204) = readFloat(s); F(f32,a,0x208) = readFloat(s); F(f32,a,0x20C) = readFloat(s); F(f32,a,0x210) = readFloat(s); F(f32,a,0x214) = readFloat(s); F(f32,a,0x218) = readFloat(s); break;
case 41: F(f32,a,0x1F8) = readFloat(s); F(f32,a,0x1FC) = readFloat(s); F(f32,a,0x200) = readFloat(s); break;
case 73: copyFixedString(a + 0x1EF, gs(s), 8); break;
case 64: strcpy(a + 0x83, gs(s)); break;
case 43: strcpy(a + 0x9D, gs(s)); strcpy(a + 0xAA, gs(s)); strcpy(a + 0xB7, gs(s)); break;
case 44: strcpy(a + 0x105, gs(s)); break;
case 45: strcpy(a + 0x17A, gs(s)); break;
case 46: strcpy(a + 0x5C, gs(s)); break;
case 47: strcpy(a + 0x187, gs(s)); break;
case 48: strcpy(a + 0x16D, gs(s)); break;
case 49: case 50: gs(s); break;
case 51: strcpy(a + 0xC4, gs(s)); strcpy(a + 0xDE, gs(s)); strcpy(a + 0xD1, gs(s)); break;
case 52: strcpy(a + 0xEB, gs(s)); break;
case 65: strcpy(a + 0x194, gs(s)); break;
case 60: strcpy(a + 0x146, gs(s)); break;
case 61: strcpy(a + 0x153, gs(s)); break;
case 63: strcpy(a + 0x160, gs(s)); break;
case 55: strcpy(a + 0x112, gs(s)); break;
case 56: strcpy(a + 0x11F, gs(s)); break;
case 69: strcpy(a + 0x90, gs(s)); break;
case 58: strcpy(a + 0x12C, gs(s)); strcpy(a + 0x139, gs(s)); break;
case 57: strcpy(a + 0xF8, gs(s)); break;
case 67: strcpy(a + 0x1AE, gs(s)); break;
case 68: strcpy(a + 0x1BB, gs(s)); break;
case 72: strcpy(a + 0x1C8, gs(s)); strcpy(a + 0x1D5, gs(s)); break;
case 70: F(f32,a,0x2A90) = readFloat(s); F(f32,a,0x2A98) = readFloat(s); F(f32,a,0x2A94) = readFloat(s); F(f32,a,0x2A9C) = readFloat(s); break;
case 74: strcpy(a + 0x1E2, gs(s)); break;
 default: VC(s,0x28,0x98), 0); break; } }
VC(s,0x28,0x48)); if (s) VC(s,0x28,0x38), 3); func_80104E4C(a, b); if (d) { F(f32,a,0x208) = -F(f32,a,0x208); F(f32,a,0x214) = -F(f32,a,0x214); F(f32,a,0x1FC) = -F(f32,a,0x1FC); } func_80106CE8(a); func_80109EEC(a); r = VS(W(a,0x14),0x12C,0x28)); VC(r,0x14,0x20)); func_80105348(a); setn((char *)(W(a,4) + 0xE0));
loadImageRecord(a + 0x27E0, W(a,0x10), W(a,0x14), a + 0x30C8, W(a,0x2D50), W(b,0x1C)); W(W(a,8),0) &= ~0x4000; func_8010916C(a, 0.0f); W(a,0x333C) = e; if (e) resetTrackState(e, 1); W(a,0x3304) = 0; W(a,0x3300) = 1; func_80104F9C(a); func_8010916C(a, 0.05f); func_801055B4(a); loadSceneParts(a, d); func_80105ECC(a, d); func_8010916C(a, 1.0f); setupEntryObjects(a); func_80106FA8(a); VC(W(a,0x14),0x12C,0x88)); }
