typedef struct { s16 d; s16 i; void *(*f)(); } VTEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0xC]; VTEntry *vt; } SceneChild;
typedef struct { u8 pad[8]; VTEntry *vt; u8 pad2[4]; u32 count; } ChildParent;

/* Mirrors every child across the Y axis: negates the Y of its position and of its bounds (lo, hi), then writes them back. */
void mirrorChildrenY(ChildParent *parent) {
    u32 i;
    Vec3 lo, hi, pos;

    for (i = 0; i < parent->count; i++) {
        SceneChild *child = parent->vt[7].f((u8 *)parent + parent->vt[7].d, i);
        child->vt[17].f((u8 *)child + child->vt[17].d, &pos);
        pos.y = -pos.y;
        child->vt[18].f((u8 *)child + child->vt[18].d, &pos);
        child->vt[9].f((u8 *)child + child->vt[9].d, &lo, &hi);
        lo.y = -lo.y;
        hi.y = -hi.y;
        child->vt[11].f((u8 *)child + child->vt[11].d, &lo, &hi);
    }
}
