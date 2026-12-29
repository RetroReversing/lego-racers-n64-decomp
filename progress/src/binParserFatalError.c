typedef struct { char pad[0xa4]; char msg[0x100]; char *path; } GolBinParser;
extern char *D_8002FDD0;
extern char kEmptyFileName[];
s32 strlen(const char *);
char *getBinSectionEntry(GolBinParser *, s32);
s32 sprintf(char *, const char *, ...);
char *appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);

/* Builds the parser's error text from its file path and the error code, then stops with a fatal error. */
void binParserFatalError(GolBinParser *parser, s32 code) {
    if (parser->path != 0) {
        s32 totalLen = strlen(parser->path) + strlen(D_8002FDD0) + strlen(getBinSectionEntry(parser, code));
        parser->msg[0] = 0;
        if (totalLen < 0xff) {
            sprintf(parser->msg, D_8002FDD0, parser->path);
        }
        appendString(parser->msg, getBinSectionEntry(parser, code));
    }
    fatalError(kEmptyFileName, 0, 0, 0);
}
