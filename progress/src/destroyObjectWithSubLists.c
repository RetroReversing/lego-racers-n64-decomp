typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VtTable;
typedef struct { char p[12]; } SubItem12;
typedef struct { char p[0x54]; VtTable *vt; char q[32]; } SubItemA;
typedef struct { char p[0x54]; VtTable *vt; char q[664]; } SubItemB;
typedef struct { char p[0x54]; VtTable *vt; char q[4]; } SubItemC;

extern char D_800CCB90[];
void shutdownObjectHooks(void *), destroyBaseObject(void *, s32);
void destroyStringPart(void *, s32), destroyCompositeEntryObject(void *, s32), detachAndResetObject(void *, s32), destroySubObject(void *, s32), destroyNodePart(void *, s32);
void releaseStringBuffer(void *, s32);

/* Destructor for a derived object: sets its vtable, destroys its five sub-object
   lists from the last element back to the first, then runs the base destructor. */
void destroyObjectWithSubLists(char *s, s32 fl) {
    *(void **)s = D_800CCB90;
    shutdownObjectHooks(s);
    {
        SubItem12 *b = (SubItem12 *)(s + 0x32f4);
        if (b != 0) {
            SubItem12 *e = b + 9;
            if (b != e) {
                SubItem12 *q = b;
                do {
                    e--;
                    releaseStringBuffer(e, 2);
                } while (q != e);
            }
        }
    }
    {
        SubItemA *b = (SubItemA *)(s + 0x2ebc);
        if (b != 0) {
            SubItemA *e = b + 9;
            if (b != e) {
                SubItemA *q = b;
                do {
                    e--;
                    e->vt->e[2].f((char *)e + e->vt->e[2].d, 2);
                } while (q != e);
            }
        }
    }
    {
        SubItemB *b = (SubItemB *)(s + 0x144c);
        if (b != 0) {
            SubItemB *e = b + 9;
            if (b != e) {
                SubItemB *q = b;
                do {
                    e--;
                    e->vt->e[2].f((char *)e + e->vt->e[2].d, 2);
                } while (q != e);
            }
        }
    }
    destroyStringPart(s + 0x13d4, 2);
    {
        SubItemC *b = (SubItemC *)(s + 0x1208);
        if (b != 0) {
            SubItemC *e = b + 5;
            if (b != e) {
                SubItemC *q = b;
                do {
                    e--;
                    e->vt->e[2].f((char *)e + e->vt->e[2].d, 2);
                } while (q != e);
            }
        }
    }
    destroyCompositeEntryObject(s + 0x814, 2);
    detachAndResetObject(s + 0x780, 2);
    destroySubObject(s + 0x47c, 2);
    destroyStringPart(s + 0x404, 2);
    destroyNodePart(s + 0x3a8, 2);
    destroyBaseObject(s, fl);
}
