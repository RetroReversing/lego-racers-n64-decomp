typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[11]; } VT;
typedef struct { u8 pad[0x24]; VT *vt; } C;
typedef struct { s32 a, b, c, d; s32 x, y, z, w; } P;
typedef struct { u8 p0[4]; C *cc; u8 p1[0x10]; s32 a, b, c; u8 p2[0xC]; f32 x, y, z; } O;
/* Copies the object's position into a local record and passes it to the class's move-notify handler (vtable slot 10). */ void notifyObjectMoved(O *obj) {
    P pos;
    pos.a = obj->a;
    pos.b = obj->b;
    pos.c = obj->c;
    pos.d = 0;
    pos.x = obj->x;
    pos.y = obj->y;
    pos.z = obj->z;
    pos.w = 0;
    obj->cc->vt->e[10].f((char *)obj->cc + obj->cc->vt->e[10].d, &pos);
}
