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
void appendString(); void armObject(); void loadStringTable(); void armAndLoadStringTable(); void setNameSpan();
extern char D_800CD800[]; extern char D_800CD808[]; extern char D_800CD810[]; extern char D_800CD818[]; extern char D_800CD820[]; extern char D_800CD828[]; extern char D_800CD830[]; extern char D_800CD838[]; extern char D_800CD840[]; extern char D_800CD848[]; extern char D_800CD850[]; typedef struct { char c[17]; } S17 __attribute__((aligned(4))); extern s32 D_800CD7EC[]; char *strcpy(char *, const char *);
void func_80105348(u8 *a) { char b[32]; strcpy(b, "GAMEDATA\\COMMON\\"); switch (W(W(a,4),0x2C)) { case 0: appendString(b, D_800CD800); break; case 1: appendString(b, D_800CD808); break; case 2: appendString(b, D_800CD810); break; case 3: appendString(b, D_800CD818); break; case 4: appendString(b, D_800CD820); break; case 5: appendString(b, D_800CD828); break; case 6: appendString(b, D_800CD830); break; case 7: appendString(b, D_800CD838); break; case 8: appendString(b, D_800CD840); break; case 9: appendString(b, D_800CD848); break; } setn(b); armObject(a + 0x30C8); loadStringTable(a + 0x30C8, D_800CD850); armAndLoadStringTable(a + 0x390); setNameSpan(a + 0x2D54, a + 0x2D60, 0x100);
W(a,0x2D48) = VS(W(a,0x10),0,0x78)); VC(W(a,0x2D48),8,0x48), W(a,0x14), a + 0x17A, W(W(a,4),0x1C)); W(a,0x2D4C) = VS(W(a,0x2D48),8,0x50), 0); W(a,0x2D50) = VS(W(a,0x2D48),8,0x50), 0); }
