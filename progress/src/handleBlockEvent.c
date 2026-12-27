typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x30]; VE e30; char p2[0x58 - 0x38]; VE e58; } XVT;
typedef struct { XVT *vt; } X;
typedef struct { char pad[0xA0]; VE ea0; char p2[0xC0 - 0xA8]; VE ec0; } VT;
typedef struct S { char p[0x18]; unsigned int fl; char p1[8]; X *x24; char p2[0x54 - 0x28]; VT *vt; int x58; char p3[8]; int x64; char p4[0x198 - 0x68]; int x198; } S;
int pointInBounds(S *, int, int);
/* Routes a pointer event to this block: if it is active and the point is inside its bounds, the child handler gets the event and the block is returned if the event is taken; otherwise returns 0. */
S *handleBlockEvent(S *obj, int event, int x, int y) {
    int outside = 0;
    X *child;
    if ((obj->x58 == 0 && ((obj->fl >> 28) & 1) == 0) || pointInBounds(obj, x, y) == 0) outside = 1;
    if (outside) return 0;
    if ((obj->fl >> 28) & 1) {
        child = obj->x24;
        if (child != 0) child->vt->e58.f((char *)child + child->vt->e58.d, obj, event, x, y);
        return obj;
    }
    if (obj->vt->ec0.f((char *)obj + obj->vt->ec0.d) == 0) goto ret0;
    obj->vt->ea0.f((char *)obj + obj->vt->ea0.d, 0);
    if (obj->x198 != 0) return 0;
    if (obj->x64 != 0) return 0;
    child = obj->x24;
    if (child != 0) child->vt->e30.f((char *)child + child->vt->e30.d, obj, event, x, y);
    return obj;
ret0:
    return 0;
}
