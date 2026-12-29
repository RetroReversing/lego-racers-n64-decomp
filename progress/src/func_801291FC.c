typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[40]; VE *vt; } R;
typedef struct E { s32 a; u8 _p0[0x44]; s32 x48; u8 _p1[0x1C]; } E;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct A { s32 x0; void *x4; u8 _p1[0x20]; E *x28; u8 _p2[8]; u32 x34; s32 x38; s32 x3C; u8 _p3[0x18]; s32 x58; P *x5C; u8 _p4[0x1908]; s32 x1968, x196C, x1970, x1974, x1978, x197C, x1980, x1984, x1988, x198C, x1990, x1994; } A;
extern char D_800CECDC[], D_800CED08[], D_800CED0C[], D_800CED14[], D_800CED1C[], D_800CED24[], D_800CED2C[], D_800CED34[], D_800CED3C[], D_800CED44[], D_800CED4C[];
extern s32 D_801324B0;
void fatalError(char *, s32, s32, s32);
s32 readArrayCount(R *), readInt(R *);
f32 readFloat(R *);
void pushMemRegion(s32), popMemRegion(void);
void *allocMemBlock(u32);
void func_80128000(E *), func_80122CA0(E *, A *, s32, V *, s32, s32), func_80128378(E *, s32, s32), func_80128098(E *, s32);
s32 func_8012D4A8(A *, s32 *), func_8012D524(A *, s32 *);
s32 findNameTableEntry(M *, char *);
s32 findListEntryByName(void *, char *);
static __inline__ s32 fnd(char *s, M *m) { if (m->n == 0) return 0; return findNameTableEntry(m, s); }
static __inline__ s32 nx(R *r) { return ((VEi *)r->vt)[20].f((char *)r + r->vt[20].d); }
static __inline__ void ex(R *r, s32 t) { s32 v = nx(r); s32 k = t; if (v != k) VC(r, 19), k); }
static __inline__ s32 n2(R *r) { s32 t = nx(r); return t; }
static __inline__ s32 rI(R *r) { s32 k = readInt(r); return k; }
void func_801291FC(A *a, R *r, s32 c)
{
    a->x34 = readArrayCount(r);
    if (a->x34) {
        u32 i;
        pushMemRegion(D_801324B0);
        {
            E *tb;
            {
                s32 n = a->x34;
                s32 *el = (s32 *)((char *)allocMemBlock(n * sizeof(E) + 8) + 8);
                E *b_, *e;
                s32 k;
                el[-2] = n;
                b_ = (E *)el;
                e = b_;
                k = n - 1;
                if (k >= 0) do { func_80128000(e); k--; e++; } while (k != -1);
                tb = b_;
            }
            a->x28 = tb;
        }
        popMemRegion();
        if (a->x28 == 0) fatalError(D_800CECDC, 0, 0, 0);
        a->x1968 = fnd(D_800CED08, &a->x5C->m);
        a->x196C = fnd(D_800CED0C, &a->x5C->m);
        a->x1978 = findListEntryByName(a->x4, D_800CED14);
        a->x197C = findListEntryByName(a->x4, D_800CED1C);
        a->x1980 = findListEntryByName(a->x4, D_800CED24);
        a->x1984 = findListEntryByName(a->x4, D_800CED2C);
        a->x1988 = findListEntryByName(a->x4, D_800CED34);
        a->x198C = findListEntryByName(a->x4, D_800CED3C);
        a->x1990 = findListEntryByName(a->x4, D_800CED44);
        a->x1994 = findListEntryByName(a->x4, D_800CED4C);
        for (i = 0; i < 8; i++) ;
        i = 0;
        while (1) {
            V v;
            s32 ty;
            s32 n;
            u32 t;
            s32 p, q;
            if (!(i < a->x34)) break;
            if (nx(r) != 0x27) VC(r, 19), 0x13);
            ex(r, 5);
            n = -1;
            v.x = 0; v.y = 0; v.z = 0;
            ty = 3;
            while (1) {
                t = nx(r);
                if (t == 6) break;
                switch (t) {
                case 0x28: v.x = readFloat(r); v.y = readFloat(r); v.z = readFloat(r); break;
                case 0x2A: ty = 1; break;
                case 0x2B: ty = 4; break;
                case 0x2C: ty = 2; break;
                case 0x2D: ty = 3; break;
                case 0x2E: n = readInt(r); break;
                case 0x30: t = n2(r);
                case 0x31: t = rI(r); break;
                default: VC(r, 19), 0); break;
                }
            }
            if (a->x58 & 0x44) ty = 1;
            else if (a->x58 & 8) ty = 4;
            else if (a->x58 & 0x10) ty = 3;
            if (c) v.y = -v.y;
            p = func_8012D4A8(a, &ty);
            q = func_8012D524(a, &ty);
            func_80122CA0(&a->x28[i], a, a->x3C, &v, a->x1968, a->x196C);
            func_80128378(&a->x28[i], p, q);
            func_80128098(&a->x28[i], ty);
            if (n >= 0) a->x28[i].x48 = n;
            i++;
        }
        ex(r, 6);
    }
}
