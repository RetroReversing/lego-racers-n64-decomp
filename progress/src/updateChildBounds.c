typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { f32 x, y, z; } V; typedef struct { char p[0x24]; V o; f32 r; } A; typedef struct { char p[0x24]; VT *v; char q[0x30]; f32 s; char r[0x1c]; A *a[1]; } T; void setBoundCenter(T *, V *); void setSphereBounds(T *, f32);

/* Updates the bounds of the parent object for child i: the child's centre is scaled by the parent's scale and transformed into the parent's space, and the bounding radius is the child's radius scaled the same way. A missing child gives a zero radius. */
void updateChildBounds(T *parent, s32 i) {
    A *child = parent->a[i];
    V center, transformed, *scaled;
    volatile f32 radius;
    f32 scale;
    if (child == 0) {
        setSphereBounds(parent, 0.0f);
        return;
    }
    center = child->o;
    radius = child->r;
    scaled = &center;
    scale = parent->s;
    scaled->x *= scale;
    scaled->y *= scale;
    scaled->z *= scale;
    VC(parent, v, 12), scaled, &transformed);
    setBoundCenter(parent, &transformed);
    setSphereBounds(parent, radius * parent->s);
}
