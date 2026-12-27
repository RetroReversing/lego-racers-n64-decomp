typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { s32 a; u32 flags; } HitQuery;
typedef struct { char p[0x24]; O *o; } S;
s32 pointInBounds(S *, s32, s32);

/* Returns obj if the query hits it: type-2 queries must also fall inside the object's bounds, and the object's handler (slot 7) must accept the query. */
S *hitTestObject(S *obj, HitQuery *query, s32 x, s32 y) {
    s32 outside = 0;

    if ((query->flags & 0xF0000000) == 0x20000000) {
        outside = pointInBounds(obj, x, y) == 0;
    }
    if (outside) return 0;
    if (!obj->o) return 0;
    if (obj->o->vt[7].f((char *)obj->o + obj->o->vt[7].d, obj, query, x, y)) return obj;
    return 0;
}
