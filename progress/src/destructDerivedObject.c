typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VtblTable;
typedef struct { char pad00[0x54]; VtblTable *vt; char data[664]; } SubObject;

#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))

extern char D_800CE988[];
void destroyBaseObject(char *, s32);
void destroySubObject(void *, s32);
void destroyStringObject(void *, s32);
void destroyNodePart(void *, s32);
s32 shutdownDerivedObject(void *);

/* Destructor for the derived object: restores its vtable, tears down six sub-objects, a 4-entry SubObject array (last to first) and three each of two smaller members, then runs destroyBaseObject. */
void destructDerivedObject(char *obj, s32 flags) {
    *(void **)obj = D_800CE988;
    shutdownDerivedObject(obj);
    destroySubObject(obj + 0x2074, 2);
    destroySubObject(obj + 0x1D84, 2);
    destroySubObject(obj + 0x1A8C, 2);
    destroySubObject(obj + 0x179C, 2);
    destroySubObject(obj + 0x14AC, 2);
    destroySubObject(obj + 0x11BC, 2);
    {
        SubObject *base = (SubObject *)(obj + 1532);
        if (base != 0) {
            SubObject *end = base + 4;
            if (base != end) {
                SubObject *first = base;
                do {
                    end--;
                    VCALL1(end, 2, 2);
                } while (first != end);
            }
        }
    }
    destroyStringObject(obj + 0x584, 2);
    destroyStringObject(obj + 0x50C, 2);
    destroyStringObject(obj + 0x494, 2);
    destroyNodePart(obj + 0x438, 2);
    destroyNodePart(obj + 0x3DC, 2);
    destroyNodePart(obj + 0x380, 2);
    destroyBaseObject(obj, flags);
}
