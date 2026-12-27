typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct Obj { VT *vt; char p0[0x14]; u32 flags; char p1[8]; struct Obj *child; char p2[0x2C]; VT *sub; s32 x58; char p3[8]; s32 x64; char p4[0x130]; s32 x198; } Obj;
/* Forwards an event to the object's child or sub-object handlers; returns obj, or NULL when the event is refused. */
Obj *dispatchObjectEvent(Obj *obj, s32 code, s32 arg1, s32 arg2) {
    Obj *child;
    if (!obj->x58 && !((obj->flags >> 28) & 1)) return 0;
    if ((obj->flags >> 28) & 1) {
        child = obj->child;
        if (child) child->vt->e[11].f((char *)child + child->vt->e[11].d, obj, code, arg1, arg2);
        return obj;
    }
    if (obj->sub->e[24].f((char *)obj + obj->sub->e[24].d)) {
        obj->sub->e[20].f((char *)obj + obj->sub->e[20].d, 0);
        if (obj->x198) return 0;
        if (obj->x64) return 0;
        child = obj->child;
        if (child) child->vt->e[6].f((char *)child + child->vt->e[6].d, obj, code, arg1, arg2);
        return obj;
    }
    return 0;
}
