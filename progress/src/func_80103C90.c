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
extern u8 D_800CD9D8[]; typedef struct { u8 b[0x70]; } E1; typedef struct { u8 b[0x24]; } E2; typedef struct { u8 b[0x140]; } E3; typedef struct { u8 b[0x150]; } E4; typedef struct { u8 b[0x48]; } E5;
#define X(f) void f();
X(initListHead) X(func_80101C30) X(func_800F4AE0) X(func_8010F4F0) X(func_80128440) X(initSceneVtableObject) X(clearObjectWorkState) X(initZeroedVtblObject) X(clearObjectHeader) X(func_800E8830) X(initRecordPool) X(initVtableObjectAt8) X(func_800D2170) X(func_8011A5E0) X(func_800F2020) X(clearPairAndReturn) X(func_8012D890) X(func_80100D40) X(func_800FB258) X(func_800FC81C) X(initItemB) X(initLinkedViewObject) X(func_800FB290) X(func_801166A0) X(func_8000BD40) X(func_80130970) X(resetObjectHeader) X(initSlotTables) X(func_80119240) X(clearSevenWords) X(func_801040A4)
#define A(T,o,n,f) { T *p = (T *)(a + o); s32 k = n - 1; do { f(p); k--; p++; } while (k != -1); }
void *func_80103C90(u8 *a) { W(a,0) = (s32)D_800CD9D8; initListHead(a + 0x220); A(E1,0x23C,2,func_80101C30) A(E2,0x31C,2,func_800F4AE0) func_8010F4F0(a + 0x390); func_80128440(a + 0x6B0); initSceneVtableObject(a + 0x2054); clearObjectWorkState(a + 0x206C); initZeroedVtblObject(a + 0x20FC); clearObjectHeader(a + 0x2110); func_800E8830(a + 0x211C); initRecordPool(a + 0x2124); initRecordPool(a + 0x2460); initVtableObjectAt8(a + 0x279C); func_800D2170(a + 0x27A8); func_8011A5E0(a + 0x27B4); func_800F2020(a + 0x27C8); clearPairAndReturn(a + 0x27D0); func_8012D890(a + 0x27D8); func_80100D40(a + 0x27E0); A(E3,0x2810,2,func_800FB258) A(E4,0x2AA8,2,func_800FC81C) initItemB(a + 0x2D54); initLinkedViewObject(a + 0x2F64); func_800FB290(a + 0x302C); func_801166A0(a + 0x309C); func_8000BD40(a + 0x30C8); A(E5,0x30DC,6,func_80130970) resetObjectHeader(a + 0x328C); initSlotTables(a + 0x329C); func_80119240(a + 0x32D8); clearSevenWords(a + 0x3340); func_801040A4(a); return a; }
