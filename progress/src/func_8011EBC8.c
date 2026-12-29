typedef struct { u8 _p[0x44]; s32 k; s32 flags; u8 _q[0x14]; f32 v; u8 _r[0xC]; } E;
typedef struct { u8 _p[0x19C]; E e[4]; u8 _q[0x27C]; s32 n; } A;
f32 func_8011EBC8(A *a) {
    f32 t = 0.0f;
    E *e = a->e;
    E *end = a->e + 4;
    s32 n = 0;

    for (; e < end; e++) {
        if (e->flags & 1) {
            t += e->v;
            n++;
        }
    }
    if (n != 0) return t / n;
    return 0.0f;
}
