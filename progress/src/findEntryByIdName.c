typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { s32 w[4]; } Loc;
typedef struct { VEnt *vt; char p[0xcc]; void *fd0; } T;
void initItemB(Loc *); void func_8000C14C(void *, Loc *, u16); void copyBufferName(Loc *, s32 *); void releaseStringBuffer(Loc *, s32);
s32 func_80121B30(void *, s32 *);
/* Looks up an entry by the name string of its id: builds the id's name in a temporary buffer, then searches the name table at vtable[25] for it. */ s32 findEntryByIdName(T *table, u16 entryId) {
    s32 name[2];
    Loc nameBuffer;
    s32 result;
    initItemB(&nameBuffer);
    func_8000C14C(table->fd0, &nameBuffer, entryId);
    copyBufferName(&nameBuffer, name);
    result = func_80121B30(((void *(*)(void *))table->vt[25].fn)((char *)table + table->vt[25].d), name);
    releaseStringBuffer(&nameBuffer, 2);
    return result;
}
