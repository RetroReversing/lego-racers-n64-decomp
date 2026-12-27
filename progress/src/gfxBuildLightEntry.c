typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { u32 w0, w1; } Gfx; typedef struct { u8 c[4]; } C; typedef struct { C a, b; } Am; typedef struct { C a, b; u8 d[8]; } Lt; typedef struct { Am a; Lt l[3]; } En;
typedef struct { u8 p[0x118]; u32 n; u8 q[0x19FC - 0x11C]; s32 set; u8 r[0x10]; u8 dir[3][16]; } S0;
typedef struct { u8 p[8]; C d, a; } Mt;
#define DL(s, i) ((u8 *)(s) + 0x1A10 + (i) * 16)
#define LC(s, i) ((u8 *)(s) + 0x3640 + (i) * 4)
#define ID(s) (*(u32 *)((u8 *)(s) + 0x1A38))
#define EM(a, b) { Gfx *h = g++; h->w0 = a; h->w1 = (u32)(b); }
/* Takes a free light entry from the ring in the state, scales the material colors by the light colors, and appends the display-list commands that load the lights, or the initial light setup the first time. */
void gfxBuildLightEntry(S0 *state, Mt *material, Gfx **gfxPtr) {
    C color; En *entry; Gfx *g; u32 i; Lt *light;
    if (ID(state) >= 128) ID(state) = 0;
    entry = (En *)((u8 *)state + (ID(state)++ * 56 + 0x1A40));
    color = material->a;
    entry->a.b.c[0] = entry->a.a.c[0] = (u32)(color.c[0] * LC(state, 0)[0]) >> 8; entry->a.b.c[1] = entry->a.a.c[1] = (u32)(color.c[1] * LC(state, 0)[1]) >> 8; entry->a.b.c[2] = entry->a.a.c[2] = (u32)(color.c[2] * LC(state, 0)[2]) >> 8;
    color = material->d; light = entry->l;
    for (i = 0; i < state->n; i++) {
        light->b.c[0] = light->a.c[0] = (u32)(color.c[0] * LC(state, i + 1)[0]) >> 8; light->b.c[1] = light->a.c[1] = (u32)(color.c[1] * LC(state, i + 1)[1]) >> 8; light->b.c[2] = light->a.c[2] = (u32)(color.c[2] * LC(state, i + 1)[2]) >> 8;
        light->d[0] = DL(state, i)[0]; light->d[1] = DL(state, i)[1]; light->d[2] = DL(state, i)[2];
    }
    g = *gfxPtr;
    if (state->set) {
        switch (state->n) {
        case 3: EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->l[1]) EM(0xDC080C0A, &entry->l[2]) EM(0xDC080F0A, &entry->a) break;
        case 2: EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->l[1]) EM(0xDC080C0A, &entry->a) break;
        case 1: EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->a) break;
        case 0: EM(0xDC08060A, &entry->a) break;
        }
    } else {
        switch (state->n) {
        case 3: EM(0xDB020000, 0x48) EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->l[1]) EM(0xDC080C0A, &entry->l[2]) EM(0xDC080F0A, &entry->a) break;
        case 2: EM(0xDB020000, 0x30) EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->l[1]) EM(0xDC080C0A, &entry->a) break;
        case 1: EM(0xDB020000, 0x18) EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->a) break;
        case 0: EM(0xDB020000, 0x18) EM(0xDC08060A, &entry->l[0]) EM(0xDC08090A, &entry->a) break;
        }
        state->set = 1;
    }
    *gfxPtr = g;
}
