typedef struct { s16 d, i; s32 (*f)(); } VE; typedef struct { f32 x, y, z; } V; typedef struct { VE *vt; s32 a[2]; s32 xc; char p[0xe8]; V xf8; f32 x104; s32 x108; } O;
static __inline__ f32 dist(V *a, V *b) { f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; return x * x + y * y + z * z; }
/* Fires the object's vtable slot 2 when the trigger id matches, the object is active, and the given
 * position is null or within its trigger radius. */
void triggerIfNearby(O *obj, s32 triggerId, V *pos) {
    if (obj->x108 != -1 && triggerId == obj->x108 && obj->xc == 1) {
        if (pos == 0 || dist(&obj->xf8, pos) < obj->x104) {
            obj->vt[2].f((char *)obj + obj->vt[2].d, 0);
        }
    }
}
