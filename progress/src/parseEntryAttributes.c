typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[21]; } VtblTable;
typedef struct { u8 pad00[0x28]; VtblTable *vt; } Reader;
typedef struct { u8 pad00[0x18]; s32 ints0[3]; s32 ints1[3]; u8 pad30[0xC]; f32 floats[3]; } Entry;

#define NEXT_TOKEN(r) ((r)->vt->e[20].f((char *)(r) + (r)->vt->e[20].d))
#define TOKEN_OPEN_BRACE 5
#define TOKEN_CLOSE_BRACE 6
#define TOKEN_ATTR_INTS0 0x2C
#define TOKEN_ATTR_INTS1 0x2D
#define TOKEN_ATTR_FLOATS 0x2E

u32 readInt(Reader *);
f32 readFloat(Reader *);
void expectToken(Reader *, s32);
void parseResourceEntry(Entry *, Reader *, void *, u32);

/* Reads an attribute block up to its closing brace: two int triples and a float triple fill the entry, and any other token goes to parseResourceEntry. */
void parseEntryAttributes(Entry *entry, Reader *parser, void *loaderCtx) {
    u32 token;

    expectToken(parser, TOKEN_OPEN_BRACE);
    while ((token = NEXT_TOKEN(parser)) != TOKEN_CLOSE_BRACE) {
        switch (token) {
        case TOKEN_ATTR_INTS0:
            entry->ints0[0] = readInt(parser);
            entry->ints0[1] = readInt(parser);
            entry->ints0[2] = readInt(parser);
            break;
        case TOKEN_ATTR_INTS1:
            entry->ints1[0] = readInt(parser);
            entry->ints1[1] = readInt(parser);
            entry->ints1[2] = readInt(parser);
            break;
        case TOKEN_ATTR_FLOATS:
            entry->floats[0] = readFloat(parser);
            entry->floats[1] = readFloat(parser);
            entry->floats[2] = readFloat(parser);
            break;
        default:
            parseResourceEntry(entry, parser, loaderCtx, token);
            break;
        }
    }
}
