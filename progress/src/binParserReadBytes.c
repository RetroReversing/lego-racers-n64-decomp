typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { char pad00[0x50]; VE read; char pad58[0x98 - 0x58]; VE sync; } Source;
typedef struct BinParser {
    char pad00[0x28];
    Source *source;
    char pad2C[0x34 - 0x2C];
    s32 currentType;
    char pad38[0xA4 - 0x38];
    u8 readBuf[0x100];
    char pad1A4[0x1E8 - 0x1A4];
    s32 cursor;
} BinParser;

s32 fileParserIoError(void *, s32);

/* Reads nbytes at the parser's cursor into readBuf through the source and advances the cursor. Returns 0 at end of data; a short read at end of data still counts as success. */
s32 binParserReadBytes(BinParser *parser, s32 nbytes) {
    s32 err;
    s32 bytesRead;

    err = parser->source->read.f((char *)parser + parser->source->read.d, parser->cursor, parser->readBuf, nbytes, &bytesRead);
    if (err != 0) {
        if (err == 0x10) {
            if (bytesRead == 0) {
                parser->currentType = 0;
                return 0;
            }
            goto block_6;
        }
        fileParserIoError(parser, err);
        goto block_5;
    }
block_5:
block_6:
    if (bytesRead != nbytes) {
        parser->source->sync.f((char *)parser + parser->source->sync.d, 0);
    }
    parser->cursor += nbytes;
    return 1;
}
