typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void func_8007ED94(s32); void func_8007EDC8(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u32 w0, w1; } Gfx; typedef struct { s32 a[6]; } Ls; typedef struct { u32 x0; u8 p[0x12C]; u32 x130; u8 q[0xC]; u32 x140; u8 r[0xC0]; Ls e[5]; u8 y[0x308 - 0x204 - 5 * 0x18]; s32 idx; } Cx;
typedef struct { s32 x0; u8 p[0x24]; u32 x28; u8 q[0xC]; u8 c[4]; u8 r[8]; Cx *cx; Gfx *st, *cur; } S; s32 reserveGfxSpace(Ls *, Gfx **, s32);
static __inline__ void em(S *s, u32 a, u32 b) { Gfx *h = s->cur++; h->w0 = a; h->w1 = b; }

/* Starts a draw pass: allocates display-list space in the current context and
   emits the render-mode commands, updating the cached mode flags in cx->x130. */
void emitRenderSetup(S *state, Cx *ctx, s32 count) {
    u32 modeFlags;
    state->cx = ctx;
    if (!reserveGfxSpace(&ctx->e[ctx->idx], &state->st, state->x0 * 19 + count * 3 + 0x28)) {
        state->st = 0;
        state->cur = 0;
        return;
    }
    state->cur = state->st;
    em(state, 0xE7000000, 0);
    em(state, 0xE3000C00, 0);
    modeFlags = state->cx->x130;
    if (!(modeFlags & 0x800)) {
        em(state, 0xE3001201, 0);
        modeFlags |= 0x800;
        modeFlags &= ~0x400;
    }
    if (!(modeFlags & 2)) {
        em(state, 0xD9DFFFFF, 0);
        modeFlags |= 2;
        modeFlags &= ~4;
    }
    if (state->x28 & 0x20) {
        em(state, 0xFC119623, 0xFF2FFFFF);
    } else {
        em(state, 0xFC11FE23, 0xFFFFF7FB);
    }
    modeFlags &= ~0x30;
    {
        Gfx *cmd = state->cur++;
        cmd->w0 = 0xFA000000;
        cmd->w1 = (state->c[0] << 24) | (state->c[1] << 16) | (state->c[2] << 8) | state->c[3];
    }
    modeFlags |= 8;
    if (state->x28 & 0x20) {
        em(state, 0xE2001E01, 1);
        if (ctx->x0 & 0x40) {
            em(state, 0xE200001C, 0x443048);
        } else {
            em(state, 0xE200001C, 0x0C087008);
        }
        modeFlags |= 0x2240;
        em(state, 0xF9000000, 0);
        modeFlags &= ~0x1180;
        state->cx->x140 = 0;
    } else {
        if (modeFlags & 0x40) {
            em(state, 0xE2001E01, 0);
        }
        if (ctx->x0 & 0x40) {
            if (ctx->x0 & 0x20) {
                em(state, 0xE200001C, 0x442078);
            } else {
                em(state, 0xE200001C, 0x442048);
            }
        } else if (ctx->x0 & 0x20) {
            em(state, 0xE200001C, 0x442230);
        } else {
            em(state, 0xE200001C, 0x0C084000);
        }
        modeFlags |= 0x2280;
        modeFlags &= ~0x1140;
    }
    state->cx->x130 = modeFlags;
}
