typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x30]; VE e; } VT;
typedef struct { VT *vt; } O;
typedef struct { int handle; char p[0x10]; int kind; O *o; char p2[0xAC-0x1C]; int flag; } S;
void releaseViewBinding(S *);

/* Releases any previous binding, stores the object and its kind, then binds the object through its vtable and keeps the handle it returns. */
void bindViewObject(S *view, int kind, O *o) {
    if (view->handle != 0) releaseViewBinding(view);
    view->o = o;
    view->kind = kind;
    view->flag = 0;
    view->handle = view->o->vt->e.f((char *)view->o + view->o->vt->e.d);
}
