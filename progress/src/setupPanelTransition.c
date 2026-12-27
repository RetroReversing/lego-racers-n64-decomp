typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xF0]; VE e; } VT;
typedef struct { char pad[0x34]; int x34; } K;
typedef struct { char pad[0x10]; K *k; char p[0x262C - 0x14]; int h; } G;
typedef struct { VT *vt; int x4; char p[0x1E1C - 8]; int st; int x1e20; } S;
extern int osTvType;
int isTableEntryValid(int, int); int runPanelTransition(S *, G *, int);
/* Prepares a panel transition: sets the transition state from the TV type and the panel's flag, then runs the transition and returns whether it finished. */ int setupPanelTransition(S *p, G *g, int c) {
    int h = g->h;
    if (p->x4 != 0) p->vt->e.f((char *)p + p->vt->e.d);
    p->x1e20 = 0;
    if (osTvType == 0) p->st = 4;
    else {
        int ok = 0;
        if (g->k->x34 == 0 || isTableEntryValid(h, ok) == 0) ok = 1;
        p->st = ok ? 2 : 1;
    }
    return runPanelTransition(p, g, c) != 0;
}
