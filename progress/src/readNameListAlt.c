typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char b[8]; } NameEntry;
typedef struct { u8 p[0x20]; u32 n; NameEntry *e; } NameList;
typedef struct { u8 p[0x28]; VE *vt; u8 q[0x44 - 0x2C]; char name[8]; } Reader;
u32 readArrayCount(Reader *);
void *allocMemBlock(u32);
void copyFixedString(char *, char *, s32);
void expectToken(Reader *, s32);
/* Reads a counted list of fixed 8-character names into a newly allocated array, then consumes the list's end token. */
void readNameListAlt(NameList *list, Reader *reader) {
    u32 i;
    list->n = readArrayCount(reader);
    list->e = allocMemBlock(list->n * sizeof(NameEntry));
    i = 0;
loop:
    if (i < list->n) {
        reader->vt[20].f((u8 *)reader + reader->vt[20].d);
        copyFixedString(list->e[i].b, reader->name, 8); i++;
        goto loop;
    }
    expectToken(reader, 6);
}
