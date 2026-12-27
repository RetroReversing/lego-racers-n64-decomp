typedef struct { u8 b[8]; } N; typedef struct { s16 d, i; void *(*f)(); } VE;
typedef struct { s32 a, b; VE *vt; } V; typedef struct { s32 a; void *b; s32 c[4]; } Info;
typedef struct { s32 x0, x4, n; u8 p[0x18-0xC]; u8 *x18; s32 x1C; V *v; u8 q[0x38-0x24]; u8 *x38; } O;
typedef struct { u8 p[0x14]; N n; } P;
void *findIndexedPartEntry(u8 *, s32); void copyPartInfo(void *, void *); void *findNameInTableList(u8 *, char *); void applyPartStyle(void *, u8 *, void *); void addName(void *, s8 *, void *);
static __inline__ void fin(O *o, P *p, N *nm, Info *in) { in->b = findNameInTableList(o->x18, (char *)nm); p->n = *nm; applyPartStyle(p, o->x18, in); addName(o->v, (s8 *)nm, p); }
static __inline__ void ap(P *p, u8 *a, N *nm, Info *in) { p->n = *nm; applyPartStyle(p, a, in); }
static __inline__ void app(P *p, N *nm, u8 *a, Info *in) { p->n = *nm; applyPartStyle(p, a, in); }
static __inline__ void ad(O *o, N *nm, P *p) { addName(o->v, (s8 *)nm, p); }
void *memcpy(void *, const void *, unsigned);
static __inline__ void setN(P *p, N *nm) { memcpy(&p->n, nm, 8); }
static __inline__ void setM(P *p, N *nm) { p->n = *nm; }
static __inline__ void setD(N *d, N *nm) { *d = *nm; }
static __inline__ void setE(P *p, N *nm) { u32 *d = (u32 *)&p->n; memcpy(d, nm, 8); }
static __inline__ s32 nx(O *o) { return o->n++; }
static __inline__ P *mk(O *o) { return o->v->vt[11].f((u8 *)o->v + o->v->vt[11].d, o->n++); }
/* Creates the next part in the list from the template's info, sets its name and style from the name table, then adds the name. */
void addNamedPart(O *owner, N *name) {
 Info info; P *part;
 copyPartInfo(findIndexedPartEntry(owner->x38, 0), &info);do { part = owner->v->vt[11].f((u8 *)owner->v + owner->v->vt[11].d, owner->n++);info.b = findNameInTableList(owner->x18, (char *)name);part->n = *name; applyPartStyle(part, owner->x18, &info); addName(owner->v, (s8 *)name, part); } while (0);
}
