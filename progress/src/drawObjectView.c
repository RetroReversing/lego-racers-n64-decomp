typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x1C8]; VE e1c8; VE e1d0; VE e1d8; } VT;
typedef struct { char pad[0x12C]; VT *vt; } O;
typedef struct { char pad[0x20]; O *o; char p[0x60]; char m[0x2B0 - 0x84]; int drawFlags; char p2[0x14]; int hidden; } S;
void drawObjectTree(int, O *, int); void updateRecordGroup(void *, O *); void updateTrailSet(void *, O *); void drawWidgetGroup(void *, O *);

/* Draws a view's object when it is visible: begin hook, object tree, widget group, then the end hooks. */
int drawObjectView(S *view) {
    if (view->hidden != 0) return 0;
    view->o->vt->e1c8.f((char *)view->o + view->o->vt->e1c8.d);
    drawObjectTree(view->drawFlags, view->o, 0);
    updateRecordGroup(view->m, view->o); updateTrailSet(view->m, view->o); drawWidgetGroup(view->m, view->o);
    view->o->vt->e1d8.f((char *)view->o + view->o->vt->e1d8.d, 0);
    view->o->vt->e1d0.f((char *)view->o + view->o->vt->e1d0.d, 0);
    return 0;
}
