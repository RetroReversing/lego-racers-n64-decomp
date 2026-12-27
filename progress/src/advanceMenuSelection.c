typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x90]; VE e90; char p[0x10]; VE ea8; } VT;
typedef struct { int x0; int a; int x8; char p[8]; int x14; } T;
typedef struct { char pad[0x30]; int x30; char p[4]; int x38; char p2[0x18]; VT *vt; T *t; void *x5c; char p3[8]; int n; int cur; int x70; } S;
int wrapPartIndex(S *, int); void playMenuSound(void *, int);
/* Moves the menu selection to the next entry, wrapping to the start when the menu allows it; plays a move sound, or a different sound at the end of a non-wrapping menu. Returns the current selection. */ int advanceMenuSelection(S *p) {
    if (p->n == 0) return 0;
    if (p->x70 == 0) {
        if (p->cur < p->n - 1 || p->t->x14 != 0) {
            p->vt->e90.f((char *)p + p->vt->e90.d, p->x38 - p->x30);
            p->vt->ea8.f((char *)p + p->vt->ea8.d, wrapPartIndex(p, p->cur + 1));
            playMenuSound(p->x5c, p->t->x0);
        } else playMenuSound(p->x5c, p->t->x8);
    }
    return p->cur;
}
