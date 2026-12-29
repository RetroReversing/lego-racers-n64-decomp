typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct R { u8 _p0[40]; VE *vt; } R;
typedef struct A { u32 x0; s32 x4; f32 x8, xC, x10; f32 x14, x18, x1C, x20; f32 x24, x28, x2C; f32 x30, x34, x38, x3C; s32 x40; u32 x44; } A;
extern char D_800CF280[], D_800CF284[];
extern VE D_800CF2B0[];
void fatalError(char *, s32, s32, s32);
void *allocInMemRegion(u32);
R *initDerivedObject(void *);
void initBaseObject(R *);
void setExtension(R *, char *);
void func_80130CB8(A *), func_80130D48(A *, R *, s32);
f32 readFloat(R *);
s32 readInt(R *);
static __inline__ R *mk(R *o) { initBaseObject(o); o->vt = D_800CF2B0; return o; }
static __inline__ s32 tk(R *o) { return ((VEi *)o->vt)[20].f((char *)o + o->vt[20].d); }
static __inline__ void op(R *o, void *n) { o->vt[17].f((char *)o + o->vt[17].d, n); }
static __inline__ void sk(R *o, s32 k) { o->vt[19].f((char *)o + o->vt[19].d, k); }
static __inline__ void cl(R *o) { o->vt[9].f((char *)o + o->vt[9].d); }
static __inline__ void dl(R *o) { if (o) o->vt[7].f((char *)o + o->vt[7].d, 3); }
void func_801309DC(A *a, void *nm, s32 bin, s32 flip)
{
    R *r;
    u32 t;
    if (a->x4) func_80130CB8(a);
    if (bin) {
        r = initDerivedObject(allocInMemRegion(0x654));
        if (r == 0) fatalError(D_800CF280, 0, 0, 0);
        setExtension(r, D_800CF284);
    } else {
        r = mk(allocInMemRegion(0x658));
        if (r == 0) fatalError(D_800CF280, 0, 0, 0);
    }
    op(r, nm);
    while (1) {
        t = tk(r);
        if (t == 0) break;
        switch (t) {
        case 0x27: func_80130D48(a, r, flip); break;
        case 0x28:
            a->x14 = readFloat(r); a->x18 = readFloat(r); a->x1C = readFloat(r); a->x20 = readFloat(r);
            if (flip) { a->x18 = -a->x18; a->x20 = -a->x20; }
            break;
        case 0x29:
            a->x8 = readFloat(r); a->xC = readFloat(r); a->x10 = readFloat(r);
            if (flip) a->xC = -a->xC;
            break;
        case 0x2A:
            a->x24 = readFloat(r); a->x28 = readFloat(r); a->x2C = readFloat(r);
            if (flip) a->x28 = -a->x28;
            break;
        case 0x2B:
            a->x30 = readFloat(r); a->x34 = readFloat(r); a->x38 = readFloat(r); a->x3C = readFloat(r);
            if (flip) { a->x34 = -a->x34; a->x3C = -a->x3C; }
            break;
        case 0x2C: a->x40 = readInt(r); break;
        case 0x2D: a->x44 = readInt(r); break;
        }
    }
    if (a->x44 >= a->x0) sk(r, 0xF);
    cl(r);
    dl(r);
}
