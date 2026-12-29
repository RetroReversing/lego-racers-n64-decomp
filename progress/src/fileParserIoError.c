typedef struct { char pad[0xa4]; char buf[0x100]; char *path; } FileParser;
extern char *D_8002FD70; extern char gFatalNoMessage[]; s32 strlen(const char *); char *getFileStringEntry(s32); s32 sprintf(char *, const char *, ...); char *appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);

/* Builds an error message from the parser's path and the text for errorCode, then halts. */
void fileParserIoError(FileParser *parser, s32 errorCode) {
    if (parser->path != 0) {
        s32 messageLen = strlen(parser->path) + strlen(D_8002FD70) + strlen(getFileStringEntry(errorCode));
        parser->buf[0] = 0;
        if (messageLen < 0xff) sprintf(parser->buf, D_8002FD70, parser->path);
        appendString(parser->buf, getFileStringEntry(errorCode));
    }
    fatalError(gFatalNoMessage, 0, 0, 0);
}
