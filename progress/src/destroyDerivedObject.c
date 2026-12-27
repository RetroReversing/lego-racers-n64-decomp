typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x54]; VT *vt; char q[32]; } E;
extern char buildRingLoop[];
void shutdownDerivedState(void *), destroyBaseObject(void *, s32);
void releaseStringBuffer(void *, s32);
void destroySubObject(void *, s32), destroyNodeWithPart(void *, s32), destroyStringObject(void *, s32), destroyStringPart(void *, s32), destroyNodePart(void *, s32);
// Derived destructor: sets its vtable, tears down embedded subsystems in reverse, then chains to the base destructor.
void destroyDerivedObject(char *obj, s32 flags) {
    *(void **)obj = buildRingLoop + 0xD0;
    shutdownDerivedState(obj);
    releaseStringBuffer(obj + 0x1b88, 2);
    releaseStringBuffer(obj + 0x1b7c, 2);
    destroySubObject(obj + 0x188c, 2);
    destroySubObject(obj + 0x159c, 2);
    destroySubObject(obj + 0x12ac, 2);
    destroySubObject(obj + 0xfbc, 2);
    destroyNodeWithPart(obj + 0xda0, 2);
    destroyNodeWithPart(obj + 0xb84, 2);
    destroyStringObject(obj + 0xb0c, 2);
    destroyStringPart(obj + 0xa94, 2);
    destroyStringPart(obj + 0xa1c, 2);
    destroyStringPart(obj + 0x9a4, 2);
    {
        E *first = (E *)(obj + 0x74c);
        if (first != 0) {
            E *end = first + 5;
            if (first != end) {
                E *cur = first;
                do {
                    end--;
                    end->vt->e[2].f((char *)end + end->vt->e[2].d, 2);
                } while (cur != end);
            }
        }
    }
    {
        E *first = (E *)(obj + 0x4f4);
        if (first != 0) {
            E *end = first + 5;
            if (first != end) {
                E *cur = first;
                do {
                    end--;
                    end->vt->e[2].f((char *)end + end->vt->e[2].d, 2);
                } while (cur != end);
            }
        }
    }
    destroyStringObject(obj + 0x47c, 2);
    destroyNodePart(obj + 0x420, 2);
    destroyNodePart(obj + 0x3c4, 2);
    destroyNodePart(obj + 0x368, 2);
    destroyBaseObject(obj, flags);
}
