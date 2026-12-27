typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s32 a; s32 b; VE *vt; } O;
void freeAndClearBlock(O *);
/* Frees an object's block and runs its vtable's slot 4 release hook, if the object is set up. */ void releaseObjectBase(O *object) {
    if (object->a != 0) {
        freeAndClearBlock(object);
        object->vt[4].f((u8 *)object + object->vt[4].d);
    }
}
