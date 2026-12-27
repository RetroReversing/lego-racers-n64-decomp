typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u8 pad[0xC]; f32 v; } R;
typedef struct { f32 x; u8 pad[0x30]; VE *vt; } S;
/* Returns owner->x divided by the float reported by the child object's slot 11 (via its vtable). */
f32 getRatioToChildValue(S *owner) {
    O *child = owner->vt[5].f((u8 *)owner + owner->vt[5].d);
    R *childData = child->vt[11].f((u8 *)child + child->vt[11].d);
    f32 childValue = childData->v;
    return owner->x / childValue;
}
