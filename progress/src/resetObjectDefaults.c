extern f32 D_8003BD00;
typedef struct { s32 a, b; u8 pad[0x148]; f32 x, y, z; s32 c, d; f32 e; f32 f; s32 g, h, i; f32 j; s32 k, l, m; f32 n; s32 p, q; } O;
/* Resets the object's integer fields and its vector and scale floats to their default values. */ void resetObjectDefaults(O *obj) {
    f32 v = D_8003BD00;
    f32 t;
    *(s32 *)&obj->e = 0;
    t = obj->e;
    obj->a = 0; obj->b = 0; obj->p = 0; obj->q = 0; obj->g = 0; obj->h = 0; obj->i = 0; obj->k = 0; obj->l = 0; obj->m = 0;
    obj->c = 0; obj->d = 0;
    obj->f = v; obj->j = v; obj->n = v;
    obj->z = t; obj->y = t; obj->x = t;
}
