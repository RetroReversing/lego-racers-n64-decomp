typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { char p[36]; VE *v; } O; typedef struct { char p[52]; O **o; } T;
/* Calls the current object's vtable slot 13 with value. */
void dispatchToCurrentObject(T *holder, s32 value) { O *obj = *holder->o; obj->v[13].f((char *)obj + obj->v[13].d, value); }
