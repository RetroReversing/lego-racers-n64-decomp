typedef struct { s32 n; } T;
typedef struct { s32 x, y, z; } V;
typedef struct { char p[0x24]; V v; f32 r; } G;
typedef struct { char p[0x78]; G *g; } M;
typedef struct { char p[0xbc]; T t; } A;
typedef struct { s32 x0; s32 a; s32 x8, xc; A *x10; s32 b[2]; s32 x1c; s32 c[8]; s32 x40; } S;
typedef struct { s32 a, x4, x8, xc; char x10[0x28]; M *x38; s32 x3c, b, x44, c, x4c, d[2], x58; } O;
extern M *findNameTableEntry(T *, char *); extern void resetBoundObject(O *), setBoundRadius(void *, f32); extern char D_800CC670[];
static __inline__ M *find(char *s, T *t) { if (t->n == 0) return 0; return findNameTableEntry(t, s); }
static __inline__ void get(G *g, V *v, f32 *r) { *v = g->v; *r = g->r; }
/* Resets the object if it was already initialized, copies the layout values from desc, looks up the named entry's bound and sets the object's radius from it. */
void initBoundObject(O *obj, S *desc) {
    V center;
    f32 radius;
    if (obj->xc) resetBoundObject(obj);
    obj->x8 = 0;
    obj->x4 = desc->xc;
    obj->x3c = desc->x0;
    obj->x44 = desc->x1c;
    obj->x4c = desc->x8;
    obj->x58 = desc->x40;
    obj->x38 = find(D_800CC670, &desc->x10->t);
    get(obj->x38->g, &center, &radius);
    setBoundRadius(obj->x10, radius);
    obj->xc = 1;
}
