typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTEntry;
typedef struct { VTEntry e[16]; } VTable;
typedef struct { u8 pad[0x28]; VTable *vt; } RomFile;
typedef struct { u32 count; u8 p[0xC]; u8 *names; } NameList;
#define VC(o, k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
extern char D_800406E8[];
extern s32 D_80087820;
s32 parseSignedDecimal(u8 *);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void copyFixedString(void *, const void *, s32);
/* Loads a name list from a ROM file: the first 16-byte block gives the entry count, then the names are allocated in a memory region and each following 16-byte block supplies one 8-character name. */
void loadNameList(NameList *list, RomFile *file) {
    u8 line[0x10];
    u32 i;
    if (VC(file, 11), line, 0x10) != 0) {
        fatalError(D_800406E8, 0, 0, 0);
    }
    list->count = parseSignedDecimal(line);
    if (list->count == 0) {
        fatalError(D_800406E8, 0, 0, 0);
    }
    pushMemRegion(D_80087820);
    list->names = allocMemBlock(list->count * 8);
    popMemRegion();
    if (list->names == 0) {
        fatalError(D_800406E8, 0, 0, 0);
    }
    i = 0;
    while (i < list->count) {
        if (VC(file, 11), line, 0x10) != 0) {
            fatalError(D_800406E8, 0, 0, 0);
        }
        copyFixedString(list->names + i * 8, line, 8);
        i += 1;
    }
}
