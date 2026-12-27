typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x30]; int a, b; } T;
typedef struct { char pad[0x54]; VT *vt; T *t; } S;
typedef struct { char pad[0x10]; int x10, x14, x18, x1c; char p2[0x18]; T *t; } Q;
void applySubObjectRecord(S *, Q *);

/* Binds an object to its sub-object template, fills any unset record offsets from the template and object, then applies the record. */
void bindSubObject(S *obj, Q *rec) {
    T *tmpl;
    obj->vt->e.f((char *)obj + obj->vt->e.d);
    tmpl = rec->t;
    obj->t = tmpl;
    if (rec->x18 == 0) {
        int base = tmpl->a;
        rec->x18 = rec->x10 + base;
    }
    if (rec->x1c == 0) {
        int base = obj->t->b;
        rec->x1c = rec->x14 + base;
    }
    applySubObjectRecord(obj, rec);
}
