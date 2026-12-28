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
typedef struct { u8 b[0x150]; } E; typedef struct { u8 p[4]; u8 *x4; u8 pp[0x6A0]; s32 a[2]; u8 q[0x2AA8 - 0x6B0]; E e[2]; } O;
void func_80115BA4(); void func_80115B54(); void func_800FB3A0(); void func_8012A868(); void clearEntryTable(); void destroyObjectArray(); void destroyEntryBlock(); void clearSlotBuffers(); void freeEntryList(); void releaseObjectLists(); void func_8012DBC8(); void freeViewResources(); void func_8010F678(); void freeRecordTable(); void clearEntryArray(); void destroyEntryArray(); void freeEntryItems(); void freeEntryArrays(); void func_800FC7B0();
static __inline__ void r1(E *e) { func_800FC7B0(e); } static __inline__ E *g1(O *o, u32 i) { return &o->e[i]; }
void func_80106B74(u8 *a) { u32 i; if (W(a,4)) { i = 0; while (1) { if (i >= F(u32,W(a,4),0x330)) break; if (((O *)a)->a[i]) { func_80115BA4(((O *)a)->a[i] + 0x18); func_80115B54(((O *)a)->a[i] + 0x18); } i++; } } func_800FB3A0(a + 0x302C); func_8012A868(a + 0x6B0); if (W(a,0x10) && W(a,0x37C)) { VC(W(a,0x10),0,0x80), W(a,0x37C)); W(a,0x37C) = 0; } clearEntryTable(a + 0x2110); destroyObjectArray(a + 0x20FC); destroyEntryBlock(a + 0x2054); clearSlotBuffers(a + 0x329C); freeEntryList(a + 0x211C); releaseObjectLists(a + 0x206C); func_8012DBC8(a + 0x27D8); freeViewResources(a + 0x2F64); func_8010F678(a + 0x390); freeRecordTable(a + 0x27C8); clearEntryArray(a + 0x27A8); destroyEntryArray(a + 0x279C); freeEntryItems(a + 0x27D0); freeEntryArrays(a + 0x2460); freeEntryArrays(a + 0x2124); i = 0; while (1) { if (i >= 2) break; ((O *)a)->a[i] = 0; r1(&((O *)a)->e[i]); i++; } }
