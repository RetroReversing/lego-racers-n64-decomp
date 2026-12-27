typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[5]; } VTable;
typedef struct { u8 pad[4]; VTable *vt; } NameListOwner;
typedef struct { u8 pad[0x28]; void *vt; u8 p2[4]; } GolStream;
extern u8 D_80040730[];
extern char D_800406E0[], D_800406E8[];
void initStreamObject(GolStream *);
char *strcpy(char *, const char *);
void appendString(char *, const char *);
s32 openGolStream(GolStream *, char *, s32, s32);
void fatalError(const char *, s32, s32, s32);
void loadNameList(NameListOwner *, GolStream *);
void golStreamClose(GolStream *);
void destroyGolStreamBase(GolStream *, s32);
/* Loads the name list for a GOL file: opens name plus the global suffix as a stream, reads the names into owner, then closes the stream. */
void loadGolNameList(NameListOwner *owner, const char *name) {
    GolStream streamStorage;
    char path[0x40];
    GolStream *stream = &streamStorage;
    initStreamObject(stream);
    stream->vt = D_80040730;
    if (owner->vt->e[4].fn((char *)owner + owner->vt->e[4].delta))
        owner->vt->e[3].fn((char *)owner + owner->vt->e[3].delta);
    strcpy(path, name);
    appendString(path, D_800406E0);
    if (openGolStream(stream, path, 10, 0x1000))
        fatalError(D_800406E8, 0, 0, 0);
    loadNameList(owner, stream);
    golStreamClose(stream);
    destroyGolStreamBase(stream, 2);
}
