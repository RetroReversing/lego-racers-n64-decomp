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
static __inline__ s32 rnd(void) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i]; D_8002FAB0 = i; return r; }
static __inline__ s32 has(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r != 0; }
static __inline__ s32 hasnt(u8 *p, s32 m) { s32 r = W(p,0xD04) & m; return r == 0; }
static __inline__ f32 mn(u8 *o) { if (F(f32,o,0xC) < 0.0f) VC(o,0x24,8)); return F(f32,o,0x10); }
static __inline__ f32 len2(VF3 *v) { return sqrtf(v->x * v->x + v->y * v->y); }
static __inline__ void addto(VF3 *a, VF3 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
static __inline__ void mul(VF3 *a, f32 s) { a->x *= s; a->y *= s; a->z *= s; }
static __inline__ void scale(VF3 *a, f32 s, VF3 *r) { r->x = a->x * s; r->y = a->y * s; r->z = a->z * s; }
static __inline__ s32 rndn(s32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; s32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ u32 rndu(u32 n) { s32 i = (D_8002FAB0 + 1) & 0x3FF; u32 r = D_8002F2B0[i] % n; D_8002FAB0 = i; return r; }
static __inline__ s32 rndm(s32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ u32 rndv(u32 n) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0] % n; }
static __inline__ f32 nrm2(VF3 *v, f32 c, f32 d) { f32 l = sqrtf(v->x * v->x + v->y * v->y), k; if (l == 0.0f) { l = c; k = l; } else k = d / l; v->x = v->x * k; v->y = v->y * k; v->z = 0.0f; v->z = k * v->z; return l; }
#define NRM(v, c, d) nrm2(v, c, d)
#define SF(o, off, T) (((struct { u8 p[off]; T v; } *)(o))->v)
static __inline__ s32 rndz(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3FF; return D_8002F2B0[D_8002FAB0]; }
extern u8 D_8002FB34[]; void copyFixedString(); static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
typedef struct { s16 d, i; f32 (*f)(); } VFE;
#define VFS(o, vt, k) F(VFE,W(o,vt),k).f((u8 *)(o) + F(VFE,W(o,vt),k).d
static __inline__ s32 ne2(u8 *q) { return W(q,0xD08) != 2; }
#define X(f) void f();
static __inline__ void sub(VF3 *a, VF3 *b, VF3 *r) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static __inline__ void mulk(VF3 *a, f32 s) { a->x = a->x * s; a->y = a->y * s; a->z = a->z * s; }
typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x24]; } H; typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x28]; } M; typedef struct { u8 p[0x23C]; K k[2]; H h[2]; u8 q[0x6A8 - 0x364]; u8 *c[2]; u8 r[0x2AA8 - 0x6B0]; E e[2]; } O; typedef struct { u8 p[0x34C]; M m[2]; } MM; typedef struct { u8 p[0x23C]; K k[2]; } KK2; static __inline__ u8 *kq(K *k) { return (u8 *)k + 4; }
static __inline__ void hold(u8 *o, void *p) { W(o,0x8C) = (s32)p; VC(o,0x98,0xA8)); }
static __inline__ s32 gk(K *e) { return e->k; } typedef struct { u8 b[0xE2C]; } Q;
static __inline__ s32 ff(u8 *q) { s32 g = 0; if (!(W(q,0xD04) & 0x10)) g = hasnt(q, 0x200000); return g; }
s32 fatalError(); s32 isTableEntryValid(); s32 findNameTableEntry(); 
s32 hasFlaggedEntry(); X(acquireFreeEntry) X(func_801097BC) X(awardFinishPoints) X(setRacerPlace) X(func_80107F60) X(func_801025AC) X(func_8012CFE4) X(func_800FC9B8) X(func_80115F00) typedef struct { u8 p[0x162]; u8 k; u8 q[0x5C - 1]; } PL; typedef struct { u8 p[0x118]; struct { u8 b[0x5C]; } m[6]; } PLS; static __inline__ Q *gq(u8 *w) { return F(Q *,w,0x140); }
static __inline__ s32 g4(u8 *q) { s32 r = 0; if (W(q,0xD04) & 0x1000) if (W(q,0xDAC)) if (!(W(q,0xD04) & 0x10)) if (!(W(q,0xD04) & 0x200000)) r = W(q,0xDB0) != 4; return r; }
/* Per-frame race finish check: racers that reach the finish get a place and points, and when the race timer runs out every unfinished racer is placed and the race state advances. */
void updateRaceFinish(u8 *race) {
    u32 idx, slot;
    s32 finished;
    u8 *racer, *racers;
    if (F(u32,race,0x3304) >= 9001) {
        u8 *pool = race + 0x27D0;
        if (!hasFlaggedEntry(pool) && !W(race,0x18)) acquireFreeEntry(pool, 1000, 0, 0, 0);
    }
    if (W(race,0x333C) && F(u32,race,0x3304) >= 0x251D) {
        if (W(race,0x3098) != 2) {
            W(race,0x3098) = 2;
            func_801097BC(race, 0);
        }
    } else if (F(u32,race,0x3304) >= 10000) {
        W(race,0x3304) = 0;
        W(race,0x3300) = 5;
        idx = 0;
        racers = race + 0x390;
        while (1) {
            if (idx >= F(u32,W(race,4),0x104)) break;
            racer = (u8 *)&F(Q *,racers,0x140)[idx];
            if (!(W(racer,0xD04) & 0x1000)) {
                if (W(race,0x18)) awardFinishPoints(W(race,0x18), W(racer,0xDFC), W(race,0x3308));
                W(race,0x3308)++;
                setRacerPlace(racer, W(race,0x3308));
            }
            {
                s32 place = W(racer,0xD00);
                ((PLS *)W(race,4))->m[idx].b[0x4A] = place;
            }
            idx++;
        }
        func_80107F60(race);
    } else {
        idx = 0;
        while (1) {
            if (idx >= F(u32,W(race,4),0x104)) break;
            racer = (u8 *)&gq(race + 0x390)[idx];
            finished = 0;
            if (F(u32,racer,0xCE4) >= race[0x3320]) finished = hasnt(racer, 0x1000);
            if (finished) {
                W(racer,0xD04) |= 0x1000;
                if (W(race,0x18)) awardFinishPoints(W(race,0x18), W(racer,0xDFC), W(race,0x3308));
                W(race,0x3308)++;
                setRacerPlace(racer, W(race,0x3308));
                if (ne2(racer)) {
                    slot = 0;
                    while (((O *)race)->c[slot] != racer && slot < F(u32,W(race,4),0x330)) slot++;
                    if (gk(&((O *)race)->k[slot])) func_801025AC(&((O *)race)->k[slot]);
                    func_8012CFE4(race + 0x6B0, racer);
                    if (ff(racer)) func_800FC9B8(&((O *)race)->e[slot], 4, W(race,0x332C));
                }
            }
            if (g4(racer) && !W(race,0x3334)) func_800FC9B8(W(racer,0xDAC), 4, W(race,0x332C));
            idx++;
        }
        if (W(race,0x18) && F(u32,race,0x3304) >= 5001) func_80115F00(W(race,0x18), W(W(race,8),0x90));
    }
}
