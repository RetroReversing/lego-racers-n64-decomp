typedef struct { char c[4]; } N4;
typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x18]; VE e18; char p1[0x30 - 0x20]; VE e30; char p2[0x108 - 0x38]; VE e108; VE e110; VE e118; } VT;
typedef struct { char p[0x28]; void *x28; } SUB;
typedef struct { char p[0x7C]; int x7c; char p2[0x8C - 0x80]; SUB *x8c; SUB *x90; char p3[0xAC - 0x94]; N4 xac; int xb0; int xb4; } A;
typedef struct { char p[0xB8]; N4 xb8; } B;
typedef struct { char p[0x28]; char x28[0x2C]; VT *vt; char p2[0x5E8 - 0x58]; B *x5e8; char x5ec[0x5C]; char x648[0x6BC - 0x648]; int x6bc; int x6c0; char p3[0x6E0 - 0x6C4]; N4 x6e0; } S;
#define VC(o, e) ((o)->vt->e.f((char *)(o) + (o)->vt->e.d))
#define VC1(o, e, a) ((o)->vt->e.f((char *)(o) + (o)->vt->e.d, a))
int applyItemRecordAndBind(S *, A *, B *); int bindSubObject(char *, SUB *);
/* Binds an entry to this object: copies the entry's fields, links both sub-objects back to it, and runs the vtable setup; on failure it runs the cleanup slot and returns 0. */
int bindEntryToObject(S *obj, A *src, B *entry) {
    VC(obj, e18);
    obj->x5e8 = entry;
    obj->x6c0 = src->xb0;
    obj->x6bc = src->xb4;
    obj->x6e0 = *(src->x7c ? &src->xac : &entry->xb8);
    if (applyItemRecordAndBind(obj, src, entry) == 0) goto fail;
    src->x90->x28 = obj;
    src->x8c->x28 = obj;
    if (bindSubObject(obj->x648, src->x90) == 0) goto fail;
    if (bindSubObject(obj->x5ec, src->x8c) == 0) goto fail;
    VC(obj, e108); VC(obj, e110); VC(obj, e118); VC1(obj, e30, obj->x28);
    return 1;
fail:
    VC(obj, e18);
    return 0;
}
