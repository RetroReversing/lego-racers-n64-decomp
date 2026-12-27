typedef struct { s32 n; s32 d[1]; } L; typedef struct { s32 p[4]; L l; } O;
typedef struct { s32 p[4]; u32 n; } O2;
static __inline__ s32 cnt(O *o) { return o->l.n; }
static __inline__ L *lst(O *o) { return &o->l; }
static __inline__ s32 has(L *l) { return l->n != 0; }
static __inline__ L *sel(s32 c, L *a) { if (!c) a = 0; return a; }
static __inline__ L *sel2(s32 c, L *a) { return c ? a : 0; }
/* Returns the object's list if it has entries, otherwise NULL. */
void *getNonEmptyList(O *obj) {
    L *list = &obj->l; if (list->n) return list; return 0;
}
