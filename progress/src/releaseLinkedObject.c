typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VTa;
typedef struct { char pad[8]; VTa *vt; } Child;
typedef struct { char pad[0xD8]; VE linkA; VE linkB; } VTb;
typedef struct { VTb *vt; } Link;
typedef struct { char pad[0xB0]; VE e; } VTs;
typedef struct { VTs *vt; int active; char pad[0xAC]; Link *link; char pad2[4]; Child *childA; Child *childB; } LinkedObject;

/* Releases a linked object if it is active: each of its two children is released and then removed
 * from the link object, and the object's own release slot runs last. Returns 1. */
int releaseLinkedObject(LinkedObject *obj) {
    if (obj->active == 0) return 1;
    if (obj->childA != 0) { obj->childA->vt->e.f((char *)obj->childA + obj->childA->vt->e.d); obj->link->vt->linkA.f((char *)obj->link + obj->link->vt->linkA.d, obj->childA); }
    if (obj->childB != 0) { obj->childB->vt->e.f((char *)obj->childB + obj->childB->vt->e.d); obj->link->vt->linkB.f((char *)obj->link + obj->link->vt->linkB.d, obj->childB); }
    obj->vt->e.f((char *)obj + obj->vt->e.d);
    return 1;
}
