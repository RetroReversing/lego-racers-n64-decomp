#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 pad[0x248]; void *a[4]; u8 b[4][8]; void *c[4]; u8 pad2[0xC]; void *x294; void *x298; } T;
void func_800421EC(void *, void *); void func_80065630(void *); void func_800E6D60(void *); void func_80054F70(void *); void func_80112668(void *);
#define FR(o) if (P(a, o)) { func_800421EC(a->x294, P(a, o)); P(a, o) = 0; }
void releaseSkidEffects(T *a) { u32 i; func_80065630(A(a, 0x29C)); func_800E6D60(A(a, 0x7C)); func_80054F70(A(a, 0x23C)); func_80054F70(A(a, 0x230)); FR(0x28C) FR(0x290) FR(0x288) for (i = 0; i < 4; i++) if (a->a[i]) { if (a->c[i]) func_800421EC(a->x294, a->a[i]); else func_800421EC(a->x298, a->a[i]); a->a[i] = 0; a->b[i][0] = 0; } a->x294 = 0; func_800E6D60(A(a, 0x7C)); func_80054F70(A(a, 0x23C)); func_80054F70(A(a, 0x230)); func_80112668(a); }
