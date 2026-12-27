#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VTable;
#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))
typedef struct { char p[0x54]; VTable *vt; char q[4]; } SubObj;

extern char D_800CCD60[];
void requestObjectShutdown(void*), destroyBaseObject(void*,s32);
void destroyTextObjectWithPart(void*,s32); void destroyWithEntryObject(void*,s32);
void destroyNodePart(void*,s32); void releaseStringBuffer(void*,s32);
void destroySubObject(void*,s32); void destroyDerivedNodePart(void*,s32);
void destroyLinkedObject(void*,s32); void shutdownEntryObject(void*,s32);
void destroyStringPart(void*,s32);

/* Shuts down an object and its child subsystems, each called with the same mode argument, then releases the base object. */
void shutdownObjectTree(char *obj, s32 flags) {
    F(void*,obj,0) = D_800CCD60;
    requestObjectShutdown(obj);
    releaseStringBuffer(obj + 0x2680, 2);
    destroyLinkedObject(obj + 0x2524, 2);
    destroyTextObjectWithPart(obj + 0x21f4, 2);
    shutdownEntryObject(obj + 0x1df8, 2);
    destroyWithEntryObject(obj + 0x1920, 2);
    destroySubObject(obj + 0x1630, 2);
    destroySubObject(obj + 0x1340, 2);
    destroySubObject(obj + 0x1050, 2);
    destroySubObject(obj + 0xd60, 2);
    destroySubObject(obj + 0xa70, 2);
    destroyStringPart(obj + 0x9f8, 2);
    destroyStringPart(obj + 0x980, 2);
    destroyStringPart(obj + 0x908, 2);
    destroyStringPart(obj + 0x890, 2);
    destroyNodePart(obj + 0x834, 2);
    destroyNodePart(obj + 0x7d8, 2);
    destroyNodePart(obj + 0x77c, 2);
    destroyNodePart(obj + 0x720, 2);
    {
        SubObj *b = (SubObj *)(obj + 0x440);
        if (b != 0) {
            SubObj *e = b + 8;
            if (b != e) {
                SubObj *q = b;
                do {
                    e--;
                    VCALL1(e, 2, 2);
                } while (q != e);
            }
        }
    }
    destroyNodePart(obj + 0x3e4, 2);
    destroyDerivedNodePart(obj + 0x368, 2);
    destroyBaseObject(obj, flags);
}
