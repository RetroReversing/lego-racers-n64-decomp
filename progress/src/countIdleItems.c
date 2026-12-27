#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VtblTable;
#define VCO(o,off,k) F(VtblTable*,o,off)->e[k].f((char*)(o) + F(VtblTable*,o,off)->e[k].d)
typedef struct { char p[0x34]; u32 n; char q[8]; void *t[1]; } ItemList;
/* Sets the counter at s+0x56C to the number of items in list a (at most s+0x570 of them) whose slot-23 method returns 0. */
void countIdleItems(void *s, void *a) {
    u32 i, n;
    I(s,0x56c) = 0;
    i = 0;
    n = F(ItemList*,a,0x10)->n;
    while (1) {
        void *q;
        if (i >= F(u32,s,0x570) || i >= n) break;
        q = F(ItemList*,a,0x10)->t[i];
        if (q && VCO(q,0x98,23) == 0) I(s,0x56c)++;
        i++;
    }
}
