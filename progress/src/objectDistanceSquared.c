typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { f32 x, y, z, w; u8 pad[0x14]; VT *vt; } O;
/* Returns the squared distance from the object's position (x, y, z) to point; first calls the object's e[1] method when its w is negative. */ f32 objectDistanceSquared(O *obj, f32 *point) {
    f32 dx, dy, dz;
    if (obj->w < 0.0f) obj->vt->e[1].f((char *)obj + obj->vt->e[1].d);
    dx = point[0] - obj->x;
    dy = point[1] - obj->y;
    dz = point[2] - obj->z;
    return dx * dx + dy * dy + dz * dz;
}
