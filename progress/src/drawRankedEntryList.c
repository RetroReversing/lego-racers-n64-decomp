#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { u8 p[0xE2C]; } E; typedef struct { u8 p[0x10]; u32 a[6]; u32 b[6]; } TA; typedef struct { u8 p[0x118]; struct { s32 vv; u8 r[88]; } q[8]; } QA; typedef struct { E *e; s32 a, b; } R;
typedef struct { s16 d; s16 i; void (*f)(void *, void *, void *, s32, s32, f32, f32, s32, s32); } VD;
void func_80005B70(void *); void func_80005B88(void *, s32); void *func_8000C1A8(void *, s32); void func_80005BD8(void *, void *, s32); void func_8004DDB0(void *, void *, u32 *, u32 *); void func_8001B850(void *, void *, u32); void func_8010DB58(void *, R *); extern u8 D_800CDF30[];
static __inline__ s32 bl(void *a, s32 k) { return U(a, 0x40) < 150 && !((QA *)P(a, 4))->q[k].vv; }
static __inline__ u8 *fnt(u8 *o) { VP *t = (VP *)P(o, 0x12C); return t[6].f(o + t[6].d); }

/* Draws the six ranked entries (best first) of a panel, with a centred title when titleMode is set. */
void drawRankedEntryList(void *panel, s32 titleMode) {
    u8 text[0x40];
    s32 drawState[4];
    s32 used[6];
    R entries[6];
    u32 textW, textH;
    u8 *renderer, *font;
    u32 rank, idx, bestVal;
    s32 pick;

    func_80005B70(drawState);
    renderer = P(P(P(panel, 4), 4), 0x78);
    pick = 0;
    font = fnt(renderer);
    if (!S(panel, 0x44)) {
        func_80005B88(drawState, 2);
        return;
    }
    if (titleMode) {
        u8 *titleStr = func_8000C1A8(P(panel, 0xC), 0x2D);
        rank = 0;
        func_80005BD8(drawState, titleStr, 0);
        func_8004DDB0(P(panel, 0), drawState, &textW, &textH);
        {
            VD *vt = (VD *)P(renderer, 0x12C);
            vt[27].f(renderer + vt[27].d, drawState, P(panel, 0), (H(font, 0x26) >> 1) - (textW >> 1), 0x1E, 1.0f, 1.0f, 0, 0);
        }
        for (rank = 0; rank < 6; rank++) used[rank] = 0;
        {
            rank = 0;
            while (1) {
                if (!(rank < 6)) break;
                bestVal = 0;
                for (idx = 0; idx < 6; idx++)
                    if (!used[idx]) {
                        if (bestVal < ((TA *)panel)->a[idx]) {
                            bestVal = ((TA *)panel)->a[idx];
                            pick = idx;
                        }
                    }
                if (!bl(panel, pick)) {
                    func_8001B850(text, D_800CDF30, rank + 1);
                    {
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[26].f(renderer + vt[26].d, text, P(panel, 0), 0x24, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                    {
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[27].f(renderer + vt[27].d, A((u8 *)(((E *)P(P(panel, 8), 0x140)) + pick), 0xDE4), P(panel, 0), 0x33, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                    func_8001B850(text, D_800CDF30, ((TA *)panel)->a[pick]);
                    {
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[26].f(renderer + vt[26].d, text, P(panel, 0), 0xF3, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                }
                used[pick] = 1;
                rank++;
            }
        }
    } else {
        bestVal = 0;
        pick = 0;
        for (rank = 0; rank < 6; rank++)
            if (((TA *)panel)->b[rank] >= bestVal) {
                bestVal = ((TA *)panel)->b[rank];
                pick = rank;
            }
        func_8010DB58((E *)P(P(panel, 8), 0x140) + pick, entries);
        for (rank = 0; rank < 6; rank++) used[rank] = 0;
        {
            rank = 0;
            while (1) {
                if (!(rank < 6)) break;
                bestVal = 0;
                for (idx = 0; idx < 6; idx++)
                    if (!used[idx]) {
                        if (((TA *)panel)->b[idx] >= bestVal) {
                            bestVal = ((TA *)panel)->b[idx];
                            pick = idx;
                        }
                    }
                if (!bl(panel, pick)) {
                    func_8001B850(text, D_800CDF30, rank + 1);
                    {
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[26].f(renderer + vt[26].d, text, P(panel, 0), 0x24, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                    {
                        u8 *entryDraw = A((E *)P(P(panel, 8), 0x140) + pick, 0xDE4);
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[27].f(renderer + vt[27].d, entryDraw, P(panel, 0), 0x33, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                    func_8001B850(text, D_800CDF30, ((TA *)panel)->b[pick]);
                    {
                        VD *vt = (VD *)P(renderer, 0x12C);
                        vt[26].f(renderer + vt[26].d, text, P(panel, 0), 0xF3, rank * 0x10 + 0x42, 1.0f, 1.0f, 0, 0);
                    }
                    {
                        E *ent = (E *)P(P(panel, 8), 0x140) + pick;
                        idx = 0;
                        while (1) {
                            if (entries[idx].e == ent) break;
                            if (!(idx < 6)) break;
                            idx++;
                        }
                    }
                }
                used[pick] = 1;
                rank++;
            }
        }
    }
    func_80005B88(drawState, 2);
}
