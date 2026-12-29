typedef struct { u8 _p[0x44]; s32 k; s32 flags; u8 _q[0x14]; f32 v; u8 _r[0xC]; } E;
typedef struct { u8 _p[0x19C]; E e[4]; u8 _q[0x27C]; s32 n; } A;
void func_8011EC30(A *a) {
    E *e;

    a->n = 0;
    for (e = a->e; e < a->e + 4; e++) e->k = 0;
}
