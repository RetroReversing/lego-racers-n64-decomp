typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x80]; VE e80; VE e88; VE e90; VE e98; } VT;
typedef struct { VT *vt; } O;
typedef struct { char pad[0x1C]; O *o; int x20, x24; char p[4]; int x2c, x30; } S;
void resetPendingState(S *);
/* Sends each pending value (x24, x2c, x30, x20) through the owner's vtable slots, then resets; returns 1 when nothing was pending, otherwise whether the main pending value is now clear. */ int flushPendingValues(S *p) {
    if (p->x20 == 0) return 1;
    if (p->x24 != 0) p->o->vt->e98.f((char *)p->o + p->o->vt->e98.d, p->x24);
    if (p->x2c != 0) p->o->vt->e90.f((char *)p->o + p->o->vt->e90.d, p->x2c);
    if (p->x30 != 0) p->o->vt->e88.f((char *)p->o + p->o->vt->e88.d, p->x30);
    if (p->x20 != 0) p->o->vt->e80.f((char *)p->o + p->o->vt->e80.d, p->x20);
    resetPendingState(p);
    return p->x20 == 0;
}
