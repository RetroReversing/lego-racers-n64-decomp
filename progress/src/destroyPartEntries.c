typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x54]; VT *vt; char q[4]; } PartEntry;
extern char D_800CCED8[];
void releasePartLinks(void *);
void destroyBaseObject(void *, s32);
void detachAndResetObject(void *, s32);
void destroyCompositeEntryObject(void *, s32);
void destroyIndexTableObject(void *, s32);
void destroyWithEntryObject(void *, s32);
void destroyNodePart(void *, s32);
void destroySubObject(void *, s32);
void destroyChildLinkObject(void *, s32);
void destroyStringPart(void *, s32);
/* Destructor for the part-table owner: resets its vtable, tears down the part entries in reverse, then destroys the base object. */
void destroyPartEntries(char *owner, s32 flags) {
    *(void **)owner = D_800CCED8;
    releasePartLinks(owner);
    destroyChildLinkObject(owner + 0x3628, 2);
    destroyIndexTableObject(owner + 0x34d8, 2);
    {
        PartEntry *first = (PartEntry *)(owner + 0x2e84);
        if (first != 0) {
            PartEntry *e = first + 12;
            if (first != e) {
                PartEntry *q = first;
                do {
                    e--;
                    e->vt->e[2].f((char *)e + e->vt->e[2].d, 2);
                } while (q != e);
            }
        }
    }
    destroyStringPart(owner + 0x2e0c, 2);
    destroyCompositeEntryObject(owner + 0x2418, 2);
    detachAndResetObject(owner + 0x2384, 2);
    destroySubObject(owner + 0x2094, 2);
    destroySubObject(owner + 0x1da4, 2);
    destroySubObject(owner + 0x1ab4, 2);
    destroySubObject(owner + 0x17c4, 2);
    destroySubObject(owner + 0x14d4, 2);
    destroySubObject(owner + 0x11e4, 2);
    destroySubObject(owner + 0xef4, 2);
    destroySubObject(owner + 0xc04, 2);
    destroySubObject(owner + 0x914, 2);
    destroyWithEntryObject(owner + 0x43c, 2);
    destroyStringPart(owner + 0x3c4, 2);
    destroyNodePart(owner + 0x368, 2);
    destroyBaseObject(owner, flags);
}
