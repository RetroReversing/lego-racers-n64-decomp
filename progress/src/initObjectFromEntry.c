typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { f32 x, y, z; } V; typedef struct { u8 b[40]; } N; typedef struct { u8 p[0x2C]; N *n; } T; typedef struct { u8 p[0x5C]; u32 fl; u8 q[0x48]; T *t; u8 r[0x48]; } Q; typedef struct { char nm[8]; s32 x8; f32 xc; s32 x10; char x14[8]; V a, b, c; f32 x40, x44, x48; } E; typedef struct { u8 p[12]; VE *vt; } O1; typedef struct { O1 *o; f32 x4, x8, xc, x10; u8 p[0x18]; u32 fl; } Ob; typedef struct { u8 p[0x78]; s32 x78; E *e; u8 q[0x1C]; Q *q9c; u8 r[0x40]; s32 xe0; } S;
void setObjectWords24And28(); N *findNameTableEntry(T *, char *); void snapToPathStart(Q *, s32); void allocNameTableEntries(s32 *, s32); void addName(s32 *, char *, void *);
static __inline__ void s1(Ob *o, f32 v) { o->fl |= 2; o->xc = v; } static __inline__ void s2(Ob *o, f32 v) { o->fl |= 2; o->x10 = v; } static __inline__ void s3(Ob *o, f32 v) { o->fl |= 2; o->x4 = v; }
static __inline__ void s4(Ob *o, V *a, V *b) { o->o->vt[18].f((u8 *)o->o + o->o->vt[18].d, a, b); o->fl |= 1; } static __inline__ void s5(Ob *o, V *a) { o->o->vt[10].f((u8 *)o->o + o->o->vt[10].d, a); o->fl |= 1; }
static __inline__ s32 fx(T *t, char *n) { N *r; T *u; u = t; r = findNameTableEntry(t, n); if (!r) return -1; t = u; return r - u->n; }
static __inline__ void st(Q *q, s32 on) { if (on) q->fl |= 0x10000; else q->fl &= ~0x10000; }
/* Applies one stored entry to an object: its scale, its position and orientation vectors, its path attachment, and its name in the name table. */
void initObjectFromEntry(S *state, u32 i, Ob *obj) {
    E *entry = &state->e[i]; Q *path;
    s1(obj, entry->x40); s2(obj, entry->x44); s3(obj, entry->x48); obj->o->vt[18].f((u8 *)obj->o + obj->o->vt[18].d, &entry->a); obj->fl |= 1; obj->o->vt[10].f((u8 *)obj->o + obj->o->vt[10].d, &entry->b, &entry->c); obj->fl |= 1;
    if (entry->x8 >= 0) { path = &state->q9c[entry->x8]; ((void (*)(Ob *, Q *, s32))setObjectWords24And28)(obj, path, *(s32 *)&entry->xc); if (entry->x14[0]) entry->x10 = fx(path->t, entry->x14); if (entry->x10 >= 0) { snapToPathStart(path, entry->x10); path->fl |= 0x10000; } else path->fl &= ~0x10000; }
    if (entry->nm[0]) { s32 *nameTable = &state->xe0; if (!*nameTable) allocNameTableEntries(nameTable, state->x78); addName(nameTable, entry->nm, obj); }
}
