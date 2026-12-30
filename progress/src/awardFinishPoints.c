typedef struct { s32 pad[4]; s32 v[6]; s32 w[6]; } T;
extern s32 D_800CDF40[];
void awardFinishPoints(T *a, s32 i, s32 k) { a->v[i] += a->w[i] = D_800CDF40[k]; }
