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
/* Reads a named data file into a record: floats and ints per token, sub-blocks through func_80130D48, and y mirrored when asked. */
void loadRecordFile(A *out, void *name, s32 binary, s32 mirrorY)
{
    R *reader;
    u32 token;
    if (out->x4) func_80130CB8(out);
    if (binary) {
        reader = initDerivedObject(allocInMemRegion(0x654));
        if (reader == 0) fatalError(D_800CF280, 0, 0, 0);
        setExtension(reader, D_800CF284);
    } else {
        reader = mk(allocInMemRegion(0x658));
        if (reader == 0) fatalError(D_800CF280, 0, 0, 0);
    }
    op(reader, name);
    while (1) {
        token = tk(reader);
        if (token == 0) break;
        switch (token) {
        case 0x27: func_80130D48(out, reader, mirrorY); break;
        case 0x28:
            out->x14 = readFloat(reader); out->x18 = readFloat(reader); out->x1C = readFloat(reader); out->x20 = readFloat(reader);
            if (mirrorY) { out->x18 = -out->x18; out->x20 = -out->x20; }
            break;
        case 0x29:
            out->x8 = readFloat(reader); out->xC = readFloat(reader); out->x10 = readFloat(reader);
            if (mirrorY) out->xC = -out->xC;
            break;
        case 0x2A:
            out->x24 = readFloat(reader); out->x28 = readFloat(reader); out->x2C = readFloat(reader);
            if (mirrorY) out->x28 = -out->x28;
            break;
        case 0x2B:
            out->x30 = readFloat(reader); out->x34 = readFloat(reader); out->x38 = readFloat(reader); out->x3C = readFloat(reader);
            if (mirrorY) { out->x34 = -out->x34; out->x3C = -out->x3C; }
            break;
        case 0x2C: out->x40 = readInt(reader); break;
        case 0x2D: out->x44 = readInt(reader); break;
        }
    }
    if (out->x44 >= out->x0) sk(reader, 0xF);
    cl(reader);
    dl(reader);
}
