#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
typedef struct { s32 a[13]; } M; typedef struct { M m; u32 age; s32 id; } E; typedef struct { u8 p[0x3F8]; E e[8]; u32 n; } T; 
E *func_8011EC9C(T *t, M *m, s32 id) { E *e; if (t->n < 8) { e = &t->e[t->n++]; } else { u32 best = 0; E *q; e = t->e; for (q = e; q < &t->e[8]; q++) if (q->age > best) { e = q; best = q->age; } } e->m = *m; e->id = id; e->age = 0; return e; }
