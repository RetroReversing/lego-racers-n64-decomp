typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { f32 x, y, z; } V; typedef struct { char p[0x18]; V v; char q[4]; s32 a, b, c; } R; R *allocPoolNode(void *); void readObjectPosition(void *, V *); void setObjectPosition(void *, V *); void setBoxCenter(R *, V *);

/* Adds a box to an object: the first box is centred on pos, later boxes are offset from the object's origin; size is scaled by 64, and the box count at +0xe8 is incremented. */
R *addObjectBox(char *obj, V *pos, V *size, s32 k) {
    V center, origin, scaled;
    R *box = allocPoolNode(obj);
    if (P(obj, 0xe8, s32) == 0) {
        setObjectPosition(obj + 0x10, pos);
        center.x = 0;
        center.y = 0;
        center.z = 0;
    } else {
        readObjectPosition(obj + 0x10, &origin);
        center.x = (pos->x - origin.x) * 64.0f;
        center.y = (pos->y - origin.y) * 64.0f;
        center.z = (pos->z - origin.z) * 64.0f;
    }
    setBoxCenter(box, &center);
    scaled.x = size->x * 64.0f;
    scaled.y = size->y * 64.0f;
    scaled.z = size->z * 64.0f;
    box->v.x = scaled.x;
    box->v.y = scaled.y;
    box->v.z = scaled.z;
    box->a = 0;
    box->b = k;
    box->c = 0;
    P(obj, 0xe8, s32)++;
    return box;
}
