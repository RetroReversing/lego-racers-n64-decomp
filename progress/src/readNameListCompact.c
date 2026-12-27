typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[40]; } VTable;
typedef struct { char b[8]; } NameEntry;
typedef struct { char pad[8]; u32 count; NameEntry *names; } NameList;
typedef struct { char pad[0x28]; VTable *vt; char pad2[0x18]; char tok[8]; } Reader;
u32 readArrayCount(void *);
void *allocMemBlock(u32);
char *copyFixedString(char *, char *, u32);
s32 expectToken(void *, s32);
/* Reads a counted list of fixed 8-character names into a newly allocated array, then consumes the list's end token. */
void readNameListCompact(NameList *list, Reader *reader) {
    u32 i;
    list->count = readArrayCount(reader);
    list->names = allocMemBlock(list->count * sizeof(NameEntry));
    for (i = 0; ({ u32 j = i; j < list->count; }); i++) {
        reader->vt->e[20].f((char *)reader + reader->vt->e[20].d);
        copyFixedString(list->names[i].b, reader->tok, 8);
    }
    expectToken(reader, 6);
}
