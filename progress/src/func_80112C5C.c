typedef struct { u8 pad[0x84]; f32 v[3]; } Q;
typedef struct { s32 fl; u8 pad[0x38]; Q *a, *b, *c, *d; u8 pad4c[0x68 - 0x4C]; f32 v[3]; } T;
void func_80112C5C(T *a) { u32 i; a->fl |= 2; i = 0; while (1) { if (!(i < 3)) break; a->a->v[i] = a->v[i]; a->c->v[i] = a->v[i]; a->d->v[i] = a->v[i]; if (a->b) a->b->v[i] = a->v[i]; i++; } }
