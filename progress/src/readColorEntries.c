typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
#define VCALL1(o, v, k, a) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust, a))

typedef struct { char pad[0x28]; VTable *v; char pad2[4]; s32 parseError; } TokenParser;
typedef struct { u8 r, g, b, a; f32 x, y, z; } ColorEntry;
typedef struct { char pad[0x80]; u32 count; ColorEntry *entries; u32 unkCount; ColorEntry *unkEntries; } ColorBlock;

enum { TOKEN_STRING = 2, TOKEN_OPEN_BRACE = 5, TOKEN_CLOSE_BRACE = 6, TOKEN_COLOR_ENTRY = 0x48, TOKEN_RGB = 0x4a };

void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32);
void memset(void *, s32, s32);
u32 readArrayCount(TokenParser *);
void expectToken(TokenParser *, s32);
s32 readInt(TokenParser *);

/* Reads a colour-entry table from the track file: a count, then for each entry a 0x48 marker,
 * a name string and a brace block of 0x4a RGB triples (alpha forced to 0xff). xyz stay zero. */
void readColorEntries(ColorBlock *block, TokenParser *parser) {
    u32 i;
    s32 token;

    block->count = readArrayCount(parser);
    block->entries = allocMemBlock(block->count * sizeof(ColorEntry));
    memset(block->entries, 0, block->count * sizeof(ColorEntry));
    for (i = 0; ({ s32 z = i < block->count; z; }); i++) {
        expectToken(parser, TOKEN_COLOR_ENTRY);
        if (VCALL0(parser, v, 20) != TOKEN_STRING) parser->parseError = 1;
        expectToken(parser, TOKEN_OPEN_BRACE);
        while (1) {
            token = VCALL0(parser, v, 20);
            if (token == TOKEN_CLOSE_BRACE) break;
            if (token == TOKEN_RGB) {
                block->entries[i].r = readInt(parser);
                block->entries[i].g = readInt(parser);
                block->entries[i].b = readInt(parser);
                block->entries[i].a = 0xff;
            } else {
                VCALL1(parser, v, 19, 0);
            }
        }
    }
    expectToken(parser, TOKEN_CLOSE_BRACE);
}
