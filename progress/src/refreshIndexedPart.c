typedef struct { char pad[0x344]; s32 b[0x66]; s32 a[1]; } T;
typedef struct { char pad[0x34]; T *t; } Q;
typedef struct { char pad[0x38]; Q *q; } S;
typedef struct { u8 x0, x1, i, j; } K;
void refreshNamedPart(Q *, s32);

/* Refreshes the part named by two table lookups: index = tableA[keys->j] * 2 + tableB[keys->i]. */
void refreshIndexedPart(S *owner, K *keys) {
    Q *part = owner->q;
    s32 aIndex = keys->j;
    s32 bIndex = keys->i;
    T *t = part->t;
    T *tableA = (T *)((s32 *)t + aIndex);
    T *tableB = (T *)((s32 *)t + bIndex);
    refreshNamedPart(part, tableA->a[0] * 2 + tableB->b[0]);
}
