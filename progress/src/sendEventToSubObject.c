typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { char p[12]; VE *v; } O; typedef struct { char p[8]; O **o; } T;

/* Sends an event to the object's sub-object through vtable slot 17. */
void sendEventToSubObject(T *owner, s32 event) {
    O *object = *owner->o;
    object->v[17].f((char *)object + object->v[17].d, event);
}
