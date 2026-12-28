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
static __inline__ void spos(u8 *o, void *p) { VC(W(o,0),0xC,0x90), p); W(o,0x2C) |= 1; }
static __inline__ void sor(u8 *o, void *p, void *q) { VC(W(o,0),0xC,0x50), p, q); W(o,0x2C) |= 1; }
extern s32 D_8002FAB0; extern u16 D_8002F2B0[];
static __inline__ s32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
extern u8 D_800CD9D8[]; typedef struct { u8 b[0x70]; } E1; typedef struct { u8 b[0x24]; } E2; typedef struct { u8 b[0x140]; } E3; typedef struct { u8 b[0x48]; } E5; void freeHeapBlock(); void releaseStringBuffer(); void func_80104DD8();
#define D(o,f) f(a + o, 2);
#define A(T,o,n,f,k) { T *b = (T *)(a + o); if (b) { T *q = b + n; if (b != q) { T *f_ = b; do { q--; f((u8 *)q + k, 2); } while (f_ != q); } } }
#define X(f) void f();
X(freeLoadedDataAndBlock) X(func_80119268) X(destroySlotObject) X(func_80130998) X(destroyObjectPart) X(func_801166C8) X(func_800FB304) X(destroyViewObject) X(func_80100D90) X(func_8012D8A0) X(shutdownEntryItems) X(releaseRecordTableBlock) X(func_8011A61C) X(destroyEntryArrayBase) X(destroyEntryArrayObject) X(destroyEntryHolder) X(freeEntryListAndBlock) X(clearEntryTableAndFree) X(destroyObjectArrayHolder) X(releaseListsAndFreeBlock) X(destroyEntryBlockObject) X(func_801284BC) X(func_8010F548) X(destroyObjectSlot) X(func_80101C74) X(destroyObjectAtRoot)
void func_80103E50(u8 *a, s32 fl) { W(a,0) = (s32)D_800CD9D8; func_80104DD8(a); D(0x3340,freeLoadedDataAndBlock) D(0x32D8,func_80119268) D(0x329C,destroySlotObject) A(E5,0x30DC,6,func_80130998,0) D(0x30C8,destroyObjectPart) D(0x309C,func_801166C8) D(0x302C,func_800FB304) D(0x2F64,destroyViewObject) D(0x2D54,releaseStringBuffer) A(E3,0x2810,2,releaseStringBuffer,0x14) D(0x27E0,func_80100D90) D(0x27D8,func_8012D8A0) D(0x27D0,shutdownEntryItems) D(0x27C8,releaseRecordTableBlock) D(0x27B4,func_8011A61C) D(0x27A8,destroyEntryArrayBase) D(0x279C,destroyEntryArrayObject) D(0x2460,destroyEntryHolder) D(0x2124,destroyEntryHolder) D(0x211C,freeEntryListAndBlock) D(0x2110,clearEntryTableAndFree) D(0x20FC,destroyObjectArrayHolder) D(0x206C,releaseListsAndFreeBlock) D(0x2054,destroyEntryBlockObject) D(0x6B0,func_801284BC) D(0x390,func_8010F548) A(E2,0x31C,2,destroyObjectSlot,0) A(E1,0x23C,2,func_80101C74,0) D(0x220,destroyObjectAtRoot) if (fl & 1) freeHeapBlock(a); }
