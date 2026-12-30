typedef struct { u8 pad[0x248]; void *a[4]; u8 b[4][8]; void *c[4]; u8 pad2[0xC]; void *x294; void *x298; } T;
void func_800421EC(void *, void *);
void releasePulseEffectSlot(T *a, s32 i) { if (a->a[i]) { a->b[i][0] = 0; if (a->c[i]) func_800421EC(a->x294, a->a[i]); else func_800421EC(a->x298, a->a[i]); a->a[i] = 0; } }
