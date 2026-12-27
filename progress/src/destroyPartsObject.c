typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x54]; VE *vt; u8 q[4]; } E;
typedef struct { u8 p[0x54]; void *vt; u8 x58[0x22C - 0x58]; E e[3]; u8 z[4]; } S;
extern u8 buildRingLoop[];
void detachLinkedNode(S *);
void destroyStringPart(void *, s32);
void destroyNodeObject(S *, s32);

/* Destructor body for an object with three parts: resets its vtable, shuts down the
   base, destroys the parts in reverse order, then runs the base destructor. */
void destroyPartsObject(S *s, s32 flags) {
    E *first, *cur;
    s->vt = buildRingLoop + 0x450;
    detachLinkedNode(s);
    destroyStringPart(s->z, 2);
    first = s->e;
    if (first != 0 && (cur = s->e + 3, first != cur)) {
        E *q = first;
        do { cur--; cur->vt[2].f((u8 *)cur + cur->vt[2].d, 2); } while (q != cur);
    }
    destroyNodeObject(s, flags);
}
