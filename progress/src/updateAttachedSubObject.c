typedef struct { s16 d; s16 i; void* (*f)(void*, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { VT* vt; } O;
typedef struct { char pad[0x88]; O* obj; } S;

/* Calls vtable slot 1 on the attached object, if there is one. */
void updateAttachedSubObject(S* owner) {
    O* obj = owner->obj;
    if (obj) {
        obj->vt->e[1].f((char*)obj + obj->vt->e[1].d);
    }
}
