typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { s32 w[4]; } Loc;
typedef struct { VEnt *vt; char p[0xcc]; void *fd0; } T;
void initItemB(Loc *); void func_8000C14C(void *, Loc *, u16); void copyBufferName(Loc *, s32 *); void releaseStringBuffer(Loc *, s32);
s32 func_80118A24(void *, s32 *);
/* Resolves an entry id to its name, then finds the matching state entry in the owner's table. */ s32 findEntryState(T *owner, u16 entryId) {
    s32 nameBuf[2];
    Loc strBuf;
    s32 state;
    initItemB(&strBuf);
    func_8000C14C(owner->fd0, &strBuf, entryId);
    copyBufferName(&strBuf, nameBuf);
    state = func_80118A24(((void *(*)(void *))owner->vt[26].fn)((char *)owner + owner->vt[26].d), nameBuf);
    releaseStringBuffer(&strBuf, 2);
    return state;
}
