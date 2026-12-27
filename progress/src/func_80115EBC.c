typedef struct { s32 pad[4]; u32 v[6]; } T;
s32 func_80115EBC(T *a, u32 k) { u32 i; s32 n = 0; for (i = 0; i < 6; i++) if (i != k && a->v[i] > a->v[k]) n++; return n; }
