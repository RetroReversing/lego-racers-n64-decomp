typedef signed short s16;
typedef signed int s32;
typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { char p[36]; VE *v; } O; typedef struct { char p[52]; O **o; } T;
/* Passes an update value to the owner object's handler, which is in vtable slot 17. */
void dispatchOwnerUpdate(T *holder, s32 value) {
    O *owner = *holder->o;
    owner->v[17].f((char *)owner + owner->v[17].d, value);
}
