typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x140]; VE e; } VT;
typedef struct { char p[0x5C]; unsigned int fl; char p2[0xBC - 0x60]; unsigned short a; char p3[0xD8 - 0xBE]; unsigned short b; char p4[0xF4 - 0xDA]; } E;
typedef struct { VT *vt; char p[0x5A4]; int base[4]; char p2[0x1534 - 0x5B8]; E arr[40]; } S;
#define X1720(p) (*(int *)((char *)(p) + 0x1720))
void snapToPathStart(E *, int);
/* Waits while the slot's current value equals its target, then settles the slot to that value and marks it done (sets 0x10000, clears 0x40000). */ void settleSlotValue(S *p, int i) {
    E *e = &p->arr[X1720(p) * i + p->base[i]];
    int v;
    do { int w; v = p->vt->e.f((char *)p + p->vt->e.d); if (e->fl & 0x20000) w = e->b; else w = e->a; if (v != w) break; } while (1);
    snapToPathStart(e, v);
    e->fl = (e->fl | 0x10000) & ~0x40000;
}
