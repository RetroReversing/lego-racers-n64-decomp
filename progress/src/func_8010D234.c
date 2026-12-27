typedef struct { u8 pad[0xD50]; s32 n; void *t[3]; } T;
void func_80122AC8(void *);
void func_8010D234(T *a) { u32 i; if (a->n) for (i = 0; i < 3; i++) if (a->t[i]) { func_80122AC8(a->t[i]); a->n--; a->t[i] = 0; } }
