typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[4]; } VT;
typedef struct { VT *vt; } C;
typedef struct { u8 pad[0x24]; void *x; } R;
typedef struct { u8 pad[0x20]; R *res; char name[8]; void *mgr; s32 idx; } O;
extern char D_800CB470[], D_800CB490[];
R *findResourceByName(void *, char *);
void copyFixedString(void *, void *, s32);
void appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);
void internResourceIndex(void *, R *);
void snapToPathStart(void *, s32);
void markObjectActive(O *, void *, C *);

/* Binds the object to its named resource on first use, registers it in the list at a1, and notifies its handler; raises a fatal error if the resource is missing. */
void resolveObjectResource(O *o, void *a1, C *c) {
    char buf[0x40];
    if (o->mgr != 0) {
        if (o->res == 0) {
            o->res = findResourceByName(o->mgr, o->name);
            if (o->res == 0) {
                copyFixedString(buf, o->name, 8);
                buf[8] = 0;
                appendString(buf, D_800CB470);
                fatalError(D_800CB490, 0, 0, 0);
            }
        }
        internResourceIndex(a1, o->res);
        if (o->idx >= 0 && o->res->x != 0) snapToPathStart(o->res->x, o->idx);
        markObjectActive(o, a1, c);
        if (c != 0) c->vt->e[3].f((char *)c + c->vt->e[3].d, a1, o, o);
    }
}
