typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
#define TOKEN_EXT 0x13
#define TOKEN_STRUCT_BASE 0x17
typedef struct { char p[0xa4]; u8 readBuf[0x168]; s32 structDefs[16][16]; u32 structLengths[16]; } BinParser;
s32 binParserReadBytes(BinParser *, s32);
/* Reads a struct definition from a binary Parrot stream: the struct id, its field count, then one type per field (EXT types take a second byte). */
void binParserReadStructDef(BinParser *parser) {
    u32 structId, fieldCount, i, fieldType;
    if (binParserReadBytes(parser, 2) == 0) return;
    structId = parser->readBuf[0] - TOKEN_STRUCT_BASE;
    fieldCount = parser->readBuf[1];
    parser->structLengths[structId] = fieldCount;
    for (i = 0; i < fieldCount; i++) {
        if (binParserReadBytes(parser, 1) == 0) return;
        fieldType = parser->readBuf[0];
        if (fieldType == TOKEN_EXT) {
            if (binParserReadBytes(parser, 2) == 0) return;
            fieldType = parser->readBuf[0] + (parser->readBuf[1] << 8);
        }
        parser->structDefs[structId][i] = fieldType;
    }
}
