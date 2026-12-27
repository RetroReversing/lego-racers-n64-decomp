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

void func_800E0A08_code_800D4070(void *, s32, s32), func_800D4620_code_800D4070(void *), func_800E0490_code_800D4070(void *, void *, void *, void *, void *), buildPieceGeometry(void *, s32, s32, s32, s32, s32, s32, s32), forEachOccupiedCell(void *, void *), func_800DF078_code_800D4070(void *, void *), func_800D9B18_code_800D4070(void), func_800D43CC_code_800D4070(void *, s32), quickSort(s32, s32, s32, void *), func_800D9FC4_code_800D4070(void), func_800D8D98_code_800D4070(void *, s32), func_800D9F48_code_800D4070(void *, void *), func_800D8F1C_code_800D4070(void *, s32), func_800D5490_code_800D4070(s32), func_800D54D0_code_800D4070(s32, s32); extern void *D_8012A530;
typedef struct { s32 w[3]; f32 x, y, z; s32 q[2]; } R3; typedef struct { u8 p[0xDC8]; R3 *r; } S; typedef struct { s32 a, b, c[5]; } EE; typedef struct { s32 p[0x36]; u8 d8, d9, da, db, dc; } SB;
#define Q ((SB *)state)
static __inline__ void gp(u8 *t, s32 i, s32 *a, s32 *x, s32 *y, s32 *z, s32 *r) { EE *e = (EE *)(i * 0x1C + I(t,0xC)); *a = e->a; func_800E0490_code_800D4070(e, x, y, z, r); }
static __inline__ void dr(u8 *s, s32 p, s32 x, s32 y, s32 r, s32 z, s32 b, s32 i) { buildPieceGeometry(s, p, x, y, r, z, b, i); }
static __inline__ s32 gb(u8 *t, s32 i) { return ((EE *)(i * 0x1C + I(t,0xC)))->b; }

/* Recomputes the transforms of an object list, sorts its draw entries and emits their draw commands. */
void updateObjectDrawList(u8 *state, s32 initParam, s32 sortMode) {
    s32 count = I(state,0xD4), idx; u8 prevFlags;
    H(state,0xDE) = sortMode;
    func_800E0A08_code_800D4070(state + 0xA4, initParam, 1);
    Q->dc = 0; I(state,0xE14) = 0;
    do {
        func_800D4620_code_800D4070(state);
        I(state,0xE14) = 0;
        Q->dc <<= 1;
        if ((Q->dc & 0xF8) && count > 1) { Q->dc &= 7; count--; }
        prevFlags = Q->dc;
        if (prevFlags & 0xFC) { Q->d9 = 0; Q->db = 0; } else if (prevFlags & 0xFE) { Q->d9 = 0; Q->db = Q->d8 || Q->da; } else { Q->d9 = Q->d8; Q->db = Q->da; }
        { u8 *entryTable; idx = 0; entryTable = state + 0xA4; while (1) { s32 vals[4], *rOut = &vals[3], objId; EE *entry; if (idx >= count) break; entry = (EE *)(idx * 0x1C + I(entryTable,0xC)); objId = entry->a; func_800E0490_code_800D4070(entry, &vals[0], &vals[1], &vals[2], rOut); { s32 px = vals[0], py = vals[1]; s32 entryFlags = gb(entryTable, idx); buildPieceGeometry(state, objId, px, py, vals[3], vals[2], entryFlags, idx); } idx++; } }
        if (!(Q->dc & 1)) {
            D_8012A530 = state;
            if (Q->d9) { forEachOccupiedCell(state + 0xBC, func_800D9B18_code_800D4070); func_800DF078_code_800D4070(state + 0xBC, func_800D9B18_code_800D4070); }
            if (!(Q->dc & 1)) {
                if (sortMode) func_800D43CC_code_800D4070(state, sortMode); else quickSort(I(state,0xDD0), I(state,0xE14), 4, func_800D9FC4_code_800D4070);
                if (!(Q->dc & 1)) {
                    for (idx = 0; idx < I(state,0xE18); idx++) { ((S *)state)->r[idx].x += FF(state,0xE60); ((S *)state)->r[idx].y += FF(state,0xE64); ((S *)state)->r[idx].z = FF(state,0xE68) + ((S *)state)->r[idx].z * 0.4f; }
                    func_800D8D98_code_800D4070(state, I(state,8)); func_800D9F48_code_800D4070(state, state + 0xC); func_800D8F1C_code_800D4070(state, I(state,8));
                }
            }
        }
    } while (Q->dc != prevFlags);
    if (count != I(state,0xD4)) Q->dc |= 8;
    if (I(state,0x9C) && I(state,0xE14)) {
        func_800D5490_code_800D4070(I(state,0x9C));
        I(state,0xE24) = HU(F(u8 **,state,0xDD0)[0],2);
        func_800D54D0_code_800D4070(I(state,0x9C), I(state,0xE24));
        for (idx = 1; idx < I(state,0xE14); idx++) { if (I(state,0xE24) != HU(F(u8 **,state,0xDD0)[idx],2)) { I(state,0xE24) = HU(F(u8 **,state,0xDD0)[idx],2); func_800D54D0_code_800D4070(I(state,0x9C), I(state,0xE24)); } }
        I(state,0xE44) = I(PP(state,0x9C),0x30);
        I(state,0xE48) = I(PP(state,0x9C),0x34);
    } else { I(state,0xE48) = 0; I(state,0xE44) = 0; }
    I(state,0xE4C) = I(state,0xE28); I(state,0xE50) = I(state,0xE30); I(state,0xE54) = I(state,0xE2C);
}
