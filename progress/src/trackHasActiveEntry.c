typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { s32 z, fl; } E; typedef struct { s32 z; u32 n; E **e; } A; typedef struct { char p[0x6c]; A *o; char q[8]; A *a; } T;

/* Returns 1 if the track's entry list (or, when it has none, its fallback list) holds an entry with flags 0x1100 set, otherwise 0. */
s32 trackHasActiveEntry(T *track) {
    A *list;
    u32 count, i;

    if (track->o != 0) {
        list = track->o;
    } else if (track->a == 0) {
        return 0;
    } else {
        list = track->a;
    }
    count = list->n;
    for (i = 0; ({ u32 j = i; j < count; }); i++) {
        E *entry = list->e[i];
        if (entry == 0) continue;
        if (entry->fl & 0x1100) return 1;
    }
    return 0;
}
