typedef struct { s32 pad[4]; s32 v[6]; s32 w[6]; s32 x40; s32 x44; } T;
void func_80115DBC(T *a) { u32 i; a->pad[0] = 0; a->pad[1] = 0; a->pad[2] = 0; a->pad[3] = 0; for (i = 0; i < 6; i++) { a->v[i] = 0; a->w[i] = 0; } a->x40 = 0; a->x44 = 1; }
