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

s32 func_800F3688_code_800D4070(void *, void *); s32 func_800F29A8_code_800D4070(void *, s32, s32, s32, void *); void copyFixedString(void *, void *, u32), widenStringToS16(void *, void *), initItemB(void *), releaseStringBuffer(void *, s32); s32 setNameSpan(void *, void *, s32);
typedef struct { u8 h[0x38]; u8 nm[0x24]; } PL; typedef struct { u8 p[0x100]; PL e[8]; } TP;
typedef struct { s32 a, b; u8 nm[0x10]; } XE; typedef struct { u8 p[0x3C]; XE e[4]; } XX; static __inline__ s32 fd(u8 *o, XE *e) { return func_800F3688_code_800D4070(o + 0x3DC4, e->nm); } typedef struct { u8 p[0x9C]; s32 a[4]; s32 ai[4]; s32 b[4]; s32 bi[4]; u8 p1[0x138 - 0xDC]; u8 pl[8][0x5C]; } T;
typedef struct { u8 p[0x22]; u16 fl; } FF;
static __inline__ void nop1(void *q) { } static __inline__ u8 *add(u8 *q, s32 k) { return q + k; } static __inline__ u8 *cl(u8 *q) { ((FF *)PP(q,4))->fl &= ~0x10; return q; } static __inline__ u8 *cl2(u8 *q) { ((FF *)PP(q,4))->fl &= ~0x10; return q + 0x2628; } static __inline__ u8 *gg(u8 *q) { return q + 0x2628; }
/* Pushes the names of the record's pending entries to the panel, once per request (flag 0x10 is the request). Returns nonzero if any entry reported a change. */
s32 refreshRecordNames(u8 *const obj) { char nameBuf[16]; W4 span; s16 wideName[16]; u8 *panel; T *table; u32 i; s32 changed, slot, poolIdx; u8 *src; if (!(((FF *)PP(obj,4))->fl & 0x10)) return 0; { W4 *spanPtr = &span; panel = obj + 0x2628; ((FF *)PP(obj,4))->fl &= ~0x10; table = F(T *,obj,4); initItemB(spanPtr); } slot = 0; changed = 0; for (i = 0; i < 4; i++) { s32 fromA = 0; if (table->a[i]) { fromA = 1; { XE *entry = &((XX *)table)->e[i]; slot = func_800F3688_code_800D4070(obj + 0x3DC4, entry->nm); }; { poolIdx = table->ai[i]; src = ((TP *)table)->e[poolIdx].nm; copyFixedString(nameBuf, src, 14); nameBuf[14] = 0; widenStringToS16(src, wideName); } setNameSpan(&span, wideName, 14); if (func_800F29A8_code_800D4070(panel, slot, 0, table->a[i], &span)) changed = 1; } if (table->b[i]) { if (!fromA) { XE *entry = &((XX *)table)->e[i]; slot = func_800F3688_code_800D4070(obj + 0x3DC4, entry->nm); }; { s32 bi = table->bi[i]; poolIdx = bi * 0x5C; src = (u8 *)(poolIdx + (s32)table) + 0x138; copyFixedString(nameBuf, src, 14); nameBuf[14] = 0; widenStringToS16(src, wideName); } setNameSpan(&span, wideName, 14); if (func_800F29A8_code_800D4070(panel, slot, 1, table->b[i], &span)) changed = 1; } } releaseStringBuffer(&span, 2); return changed; }
