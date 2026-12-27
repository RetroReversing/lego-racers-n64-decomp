typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
/* Marks the object active and, if it has a parent, calls the parent's vtable hook for this object. */ void markObjectActive(u8 *obj, s32 state, O *parent) {
    *(s32 *)(obj + 0x10) = 1;
    if (parent != 0) parent->vt[1].f((u8 *)parent + parent->vt[1].d, state, obj, obj);
}
