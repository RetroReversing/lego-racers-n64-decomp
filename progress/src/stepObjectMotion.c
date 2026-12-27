typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0xC]; f32 fC; u8 q[8]; V v; VE *vt; u8 t[0x60 - 0x28]; u16 a, b; s32 da, db; } S;
static __inline__ void vsc(V *o, V *v, f32 k) { o->x = v->x * k; o->y = v->y * k; o->z = v->z * k; }
static __inline__ void vadd(V *a, V *b) { a->x += b->x; a->y += b->y; a->z += b->z; }

/* Advances the object by n steps: moves its position by velocity * n, clears fC, and steps the a/b phases when rates are set. */
void stepObjectMotion(S *obj, s32 steps) {
    V pos, delta;
    obj->vt[2].f((u8 *)obj + obj->vt[2].d, &pos);
    vsc(&delta, &obj->v, steps);
    vadd(&pos, &delta);
    obj->vt[3].f((u8 *)obj + obj->vt[3].d, &pos);
    obj->fC = -1.0f;
    if (obj->da != 0 || obj->db != 0) {
        obj->a += steps * obj->da;
        obj->b += steps * obj->db;
    }
}
