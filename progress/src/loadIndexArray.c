typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[21]; } VT;
typedef struct { u8 state, a, b, c; } Indices;
typedef struct { u32 count; VT *vt; Indices *entries; } IndexArray;
typedef struct { u8 pad[0x28]; VT *vt; } Parser;
#define VC(o, k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
extern s32 D_80083DC0;
extern char D_8003DC50[];
u32 readArrayCount(Parser *);
s32 readInt(Parser *);
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);

/* Loads an index table: frees the previous entries through vtable slot 3, reads the
 * entry count and three ints per entry from the parser, then expects the end token 6. */
void loadIndexArray(IndexArray *this, Parser *parser) {
    u32 i;
    if (this->count != 0) {
        VC(this, 3));
    }
    this->count = readArrayCount(parser);
    pushMemRegion(D_80083DC0);
    this->entries = allocMemBlock(this->count * sizeof(Indices));
    popMemRegion();
    if (this->entries == 0) {
        fatalError(D_8003DC50, 0, 0, 0);
    }
    memset(this->entries, 0, this->count * sizeof(Indices));
    for (i = 0; i < this->count; i++) {
        this->entries[i].a = readInt(parser);
        this->entries[i].b = readInt(parser);
        this->entries[i].c = readInt(parser);
        this->entries[i].state = 0;
    }
    if (VC(parser, 20)) != 6) {
        VC(parser, 19), 6);
    }
}
