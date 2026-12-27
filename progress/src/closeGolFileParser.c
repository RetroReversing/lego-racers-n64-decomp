void freeMemBlock(void*);
typedef struct { char pad[0x1A4]; char* path; char inlineBuf[4]; } P;
s32 golStreamClose(P*);
/* Closes the parser's stream and frees its path buffer if the path was allocated rather than stored inline. */ s32 closeGolFileParser(P* parser) {
    s32 result = golStreamClose(parser);
    if (parser->path != 0 && parser->path != parser->inlineBuf) {
        if (parser->path != 0) {
            freeMemBlock(parser->path);
        }
        parser->path = 0;
    }
    return result;
}
