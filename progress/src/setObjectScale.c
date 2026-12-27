typedef struct { s16 d; s16 i; void *(*f)(void *, ...); } VE;
typedef struct { VE e[12]; } VT;
typedef struct { VT *vt; } R;
typedef struct { u8 pad[0xC]; f32 v; } Q;
typedef struct { f32 x; u8 pad[0x30]; VT *vt; } O;
/* Sets the object's x to scale times the value held by its child's data. */ void setObjectScale(O *object, f32 scale) {
    R *child = object->vt->e[5].f((char *)object + object->vt->e[5].d);
    Q *childData = child->vt->e[11].f((char *)child + child->vt->e[11].d);
    object->x = scale * childData->v;
}
