typedef signed short s16;
typedef signed int s32;
typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { char p[36]; VE *v; } O; typedef struct { char p[52]; O **o; } T;
/* Sends a command to the owner object's handler, which is in vtable slot 2. */
void dispatchOwnerCommand(T *holder, s32 command) {
    O *owner = *holder->o;
    owner->v[2].f((char *)owner + owner->v[2].d, command);
}
