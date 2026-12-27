typedef struct { s16 d, i; s32 (*f)(); } TokenEntry;
typedef struct { u8 p[0x28]; TokenEntry *vt; u8 q[0x18]; char s[0x40]; } Reader;
typedef struct { s32 n; void *e; } NameTable;
typedef struct { u8 pad[0xBC]; NameTable nameTable; } Bank;
typedef struct { s32 unk00; s32 a[3]; Bank *bank; } ParseContext;
typedef struct {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 loaded;
    u8 boundSphere[0x28];
    void *nameEntry;
    s32 unk3C;
    u8 pad40[8];
    f32 unk48, unk4C, unk50;
} ObjectEntry;

void detachEntryResources(ObjectEntry *);
void expectToken(Reader *, s32);
void copyFixedString(char *, char *, s32);
s32 readInt(Reader *);
f32 readFloat(Reader *);
void *findNameTableEntry(NameTable *, char *);
void setBoundRadius(void *, f32);

/* Reads the next token from the reader. */
static __inline__ s32 vc(Reader *r, s32 k) {
    TokenEntry *e = r->vt + k;
    return e->f((char *)r + e->d);
}
/* Returns the name table entry for n, or NULL when the table is empty. */
static __inline__ void *findNameIfAny(char *n, NameTable *t) {
    if (t->n == 0) return 0;
    return findNameTableEntry(t, n);
}

/* Parses one object entry from the token stream: a named block with three
   floats and an int, other tokens skipped, up to the end token. Releases any
   previously loaded resources first and binds the name and bounding radius. */
void parseObjectEntry(ObjectEntry *o, ParseContext *s, Reader *p) {
    char nm[8];
    u32 t;
    if (o->loaded) detachEntryResources(o);
    nm[0] = 0;
    expectToken(p, 5);
    while (1) {
        t = vc(p, 20);
        if (t == 6) break;
        switch (t) {
        case 0x42:
            vc(p, 20);
            copyFixedString(nm, p->s, 8);
            o->unk50 = readFloat(p);
            o->unk48 = readFloat(p);
            o->unk4C = readFloat(p);
            break;
        case 0x3B:
            o->unk08 = readInt(p);
            break;
        default: {
            TokenEntry *e = &p->vt[19];
            e->f((char *)p + e->d, 0);
        } break;
        }
    }
    o->unk3C = s->unk00;
    o->nameEntry = findNameIfAny(nm, &s->bank->nameTable);
    setBoundRadius(o->boundSphere, 45.0f);
    o->loaded = 1;
}
