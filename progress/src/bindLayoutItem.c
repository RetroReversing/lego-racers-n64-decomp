typedef struct { char pad[0x30]; int x30, x34; } K;
typedef struct { K *k; int b[5]; } M;
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x54]; VT *vt; char p[0x1A8 - 0x58]; M m; char x1c0[4]; } S;
typedef struct { char pad[0x10]; int x10, x14, x18, x1c; char p[0x84 - 0x20]; M m; } Q;
int applyItemRecord(S *, Q *, int); int bindItemState(S *, char *, Q *);
/* Copies the layout record q into the actor p, fills any unset origin from the layout's offsets, then binds the item. */
int bindLayoutItem(S *p, Q *q, int c) {
    p->vt->e.f((char *)p + p->vt->e.d);
    p->m = q->m;
    if (q->x18 == 0) { int t = p->m.k->x30; q->x18 = q->x10 + t; }
    if (q->x1c == 0) { int t = p->m.k->x34; q->x1c = q->x14 + t; }
    if (applyItemRecord(p, q, c) != 0) return bindItemState(p, p->x1c0, q);
    return 0;
}
