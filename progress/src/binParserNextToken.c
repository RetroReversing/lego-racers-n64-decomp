typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef struct { U32L a[8]; } OSPfsState;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
class GolFileSource;
class GolStream {
  public:
               S32L openFlags;
               S32L state;
               U32L fileOffset;
               U32L readCursor;
               U32L fileSize;
               U32L bufferCapacity;
               U32L bufferStart;
               U32L bufferEnd;
               u8* buffer;
               S32L archiveIndex;
    GolStream();
    virtual S32L rawOpen(const char*) = 0;
    virtual S32L rawClose() = 0;
    virtual S32L seek(U32L) = 0;
    virtual S32L rawRead(void*, S32L, S32L*) = 0;
    virtual S32L rawWrite(void* buf, S32L len);
    virtual S32L sync();
    virtual ~GolStream();
    virtual S32L open(const char*, S32L, S32L);
    virtual S32L close();
    virtual S32L readAt(U32L, void*, U32L, S32L*);
    virtual S32L read(u8*, S32L);
    virtual S32L writeAt(S32L pos, void* buf, S32L len);
    virtual S32L writeLine(void* buf, S32L len);
    virtual S32L flush();
    static S32L findFile(const char*);
    static void buildPath(const char*, const char*);
    void setBuffer(S32L, S32L, u8*);
    static void setSectorSize(S32L);
    static void resetAllBuffers();
    static void addSearchPath(const char*);
    static void clearSearchPaths();
    static S32L isAbsolutePath(const char*);
    static void toUpperCase(char*);
    static char* errorMessage(S32L);
    static void setCurrentDir(const char*);
    static char* getCurrentDir();
    static U32L getSearchPathCount();
    static char* getSearchPath(S32L);
    static U32L getArchiveCount();
    static GolFileSource* getArchives();
    static void setArchives(GolFileSource*, U32L);
    void reset();
    void init();
    S32L locateInArchives();
    S32L getFileSize();
    S32L isDirty();
    S32L isBuffered();
    S32L isArchiveMode();
    S32L isCreateMode();
    S32L isReadMode();
    S32L isSequentialMode();
    S32L isOpen();
    void resetBufferRange();
};
class RomFile : public GolStream {
  public:
               U32L unk2C;
    RomFile();
    virtual S32L rawOpen(const char*);
    virtual S32L rawClose();
    virtual S32L seek(U32L);
    virtual S32L rawRead(void*, S32L, S32L*);
    virtual ~RomFile();
    virtual S32L rawReadAsync(void*, S32L, S32L*);
    virtual S32L rawReadWait();
    static S32L func_80048A30();
    S32L func_80048A40(S32L, S32L, S32L, S32L);
    static S32L func_80048D58(char* path);
};
class File : public RomFile {};

enum ParrotToken {
    TOKEN_STRING = 0x02,
    TOKEN_FLOAT = 0x03,
    TOKEN_INT = 0x04,
    TOKEN_OPEN_BRACE = 0x05,
    TOKEN_CLOSE_BRACE = 0x06,
    TOKEN_OPEN_BRACKET = 0x07,
    TOKEN_CLOSE_BRACKET = 0x08,
    TOKEN_SBYTE = 0x0B,
    TOKEN_BYTE = 0x0C,
    TOKEN_SHORT = 0x0D,
    TOKEN_USHORT = 0x0E,
    TOKEN_FIXED_4096 = 0x0F,
    TOKEN_FIXED_32 = 0x10,
    TOKEN_SHORT_F = 0x11,
    TOKEN_NORM_BYTE = 0x12,
    TOKEN_EXT = 0x13,
    TOKEN_REPEAT = 0x14,
    TOKEN_ARRAY = 0x15,
    TOKEN_STRUCT_DEF = 0x16,
    TOKEN_STRUCT_BASE = 0x17
};
struct ParrotDriver {
               u8 pad00[0x18];
               U32L dataStart;
               U32L dataEnd;
               u8* data;
};
struct GolFileParser : public RomFile {
                S32L pushedBack;
                S32L currentType;
                S32L intValue;
                f32 unk3C;
                f32 floatValue;
                u8 stringValue[0x40];
                u8 unk84[0x20];
                u8 readBuf[0x100];
                char* path;
                char inlineBuf[0x40];
                S32L cursor;
                char extension[5];
                S32L repeatCount;
                S32L repeatType;
                S32L inArray;
                S32L inStruct;
                S32L structId;
                U32L structPos;
                U32L structDefs[16][16];
                U32L structLengths[0x10];
                ParrotDriver* driver;
    GolFileParser();
    virtual ~GolFileParser();
    virtual S32L close();
    virtual void selectDriver(const char* path);
    virtual char* getExtension();
    virtual void parseError(S32L code) = 0;
    virtual S32L nextToken();
    virtual S32L vfunc21(char* name, S32L len);
    void init();
    void expectToken(S32L arg1);
    S32L beginArray();
    S32L nextRepeatedToken();
    void setExtension(const char* src);
    void ioError(S32L err);
    const char* errorMessage(S32L code);
    f32 readFloat();
    S32L readInt();
    u8* func_8004698C();
    S32L getInt();
    f32 getFloat();
    f32 func_800469AC();
    S32L pushBack();
    S32L getCurrentType();
    char* getPath();
    u8* func_800469DC();
    u8* func_80046A14();
    void expectCloseBrace();
    void expectOpenBrace();
    void expectCloseBracket();
    void expectOpenBracket();
    void readToken(S32L arg1);
};

struct GolBinParser : public GolFileParser {
                void* unk650;
    GolBinParser();
    virtual S32L close();
    virtual void selectDriver(const char* path);
    virtual char* getExtension();
    virtual void parseError(S32L code);
    virtual S32L nextToken();
    virtual S32L vfunc21(char* name, S32L len);
    void resetStream();
    S32L readBytes(S32L nbytes);
    void readStructDef();
};
extern "C" {
extern char* strcpy(char*, const char*);
extern char* appendString(char*, const char*);
extern unsigned strlen(const char*);
extern int sprintf(char*, const char*, ...);
extern char* D_80076160;

}
static inline char* defaultExtension() {
    return ".bin";
}
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {S32L expectToken(void*,...); S32L readInt(void*,...); S32L readArrayCount(void*,...); void decodeTgaRle(void*,...); void clearMaterialState(void*,...); void* findListEntryByName(void*,...); void layoutFontGlyphs(void*,...); void layoutGlyphAtlas(void*,...); void blitFontGlyphs(void*,...);}

/* Reads the next token from a binary Parrot stream: returns its type, or 0 at end of data. Scalars are decoded into intValue/floatValue/stringValue; repeat and struct tokens set up the repeat state. */
extern "C" S32L binParserNextToken(GolBinParser* parser) {
    if (parser->pushedBack != 0) {
        parser->pushedBack = 0;
        return parser->currentType;
    }

    union TokenValue {
        S32L integer;
        f32 real;
    } tokenValue;

    S32L token;
    while (1) {
        if (parser->repeatCount != 0) {
            token = parser->nextRepeatedToken();
        } else {
            if (binParserReadBytes(parser, 1) == 0) {
                return 0;
            }
            token = parser->readBuf[0];
        }
        S32L repeatedType;
        U32L idx;
        switch (token) {
            case TOKEN_STRING: {
                S32L actualRead;
                S32L r = parser->readAt(parser->cursor, parser->readBuf, 0x3F, &actualRead);
                if (r != 0) {
                    if (r == 0x10) {
                        if (actualRead == 0) {
                            parser->currentType = 0;
                            return 0;
                        }
                    } else {
                        parser->ioError(r);
                    }
                }
                U32L i = 0;
                if (actualRead != 0) {
                    while (1) {
                        if (parser->readBuf[i] == 0) {
                            break;
                        }
                        parser->stringValue[i] = parser->readBuf[i];
                        i++;
                        if (i >= actualRead) {
                            break;
                        }
                    }
                }
                parser->stringValue[i] = 0;
                parser->currentType = token;
                parser->cursor += i + 1;
                return token;
            }
            case TOKEN_FLOAT: {
                if (binParserReadBytes(parser, 4) == 0) {
                    return 0;
                }
                tokenValue.integer = parser->readBuf[0] + (parser->readBuf[1] << 8) + (parser->readBuf[2] << 16) + (parser->readBuf[3] << 24);
                parser->floatValue = (&tokenValue)->real;
                parser->currentType = token;
                return token;
            }
            case TOKEN_INT: {
                if (binParserReadBytes(parser, 4) == 0) {
                    return 0;
                }
                parser->currentType = token;
                tokenValue.integer = parser->readBuf[0] + (parser->readBuf[1] << 8) + (parser->readBuf[2] << 16) + (parser->readBuf[3] << 24);
                parser->intValue = tokenValue.integer;
                return token;
            }
            case TOKEN_SBYTE:
            case TOKEN_BYTE: {
                if (binParserReadBytes(parser, 1) == 0) {
                    return 0;
                }
                parser->intValue = parser->readBuf[0];
                parser->currentType = TOKEN_INT;
                return TOKEN_INT;
            }
            case TOKEN_SHORT: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->intValue = (s16)(parser->readBuf[0] + (parser->readBuf[1] << 8));
                parser->currentType = TOKEN_INT;
                return TOKEN_INT;
            }
            case TOKEN_USHORT: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->intValue = parser->readBuf[0] | (parser->readBuf[1] << 8);
                parser->currentType = TOKEN_INT;
                return TOKEN_INT;
            }
            case TOKEN_FIXED_4096: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->floatValue = (s16)(parser->readBuf[0] + (parser->readBuf[1] << 8)) * 0.000244140625f;
                parser->currentType = TOKEN_FLOAT;
                return TOKEN_FLOAT;
            }
            case TOKEN_FIXED_32: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->floatValue = (s16)(parser->readBuf[0] + (parser->readBuf[1] << 8)) * 0.03125f;
                parser->currentType = TOKEN_FLOAT;
                return TOKEN_FLOAT;
            }
            case TOKEN_SHORT_F: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->floatValue = (s16)(parser->readBuf[0] + (parser->readBuf[1] << 8));
                parser->currentType = TOKEN_FLOAT;
                return TOKEN_FLOAT;
            }
            case TOKEN_NORM_BYTE: {
                if (binParserReadBytes(parser, 1) == 0) {
                    return 0;
                }
                parser->currentType = TOKEN_FLOAT;
                tokenValue.integer = parser->readBuf[0];
                parser->floatValue = tokenValue.integer * 0.007874015719f;
                return TOKEN_FLOAT;
            }
            case TOKEN_EXT: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                token = parser->readBuf[0] + (parser->readBuf[1] << 8);
                parser->currentType = token;
                return token;
            }
            case TOKEN_REPEAT: {
                if (binParserReadBytes(parser, 2) == 0) {
                    return 0;
                }
                parser->repeatCount = parser->readBuf[0] + (parser->readBuf[1] << 8);
                if (binParserReadBytes(parser, 1) == 0) {
                    return 0;
                }
                parser->repeatType = parser->readBuf[0];
                if (parser->repeatType == TOKEN_EXT) {
                    if (binParserReadBytes(parser, 2) == 0) {
                        return 0;
                    }
                    parser->repeatType = parser->readBuf[0] + (parser->readBuf[1] << 8);
                }
                repeatedType = parser->repeatType;
                idx = repeatedType - TOKEN_STRUCT_BASE;
                parser->inStruct = 0;
                if (idx < 0x10) {
                    parser->structId = idx;
                    if (&parser->structDefs[idx][0] == 0) {
                        parser->parseError(0);
                    }
                    parser->structPos = 0;
                    parser->inStruct = 1;
                } else if (repeatedType == TOKEN_ARRAY) {
                    parser->inArray = 1;
                    parser->structPos = 0;
                }
                break;
            }
            case TOKEN_ARRAY: {
                parser->repeatCount = 1;
                parser->inArray = 1;
                parser->structPos = 0;
                parser->inStruct = 0;
                break;
            }
            case TOKEN_STRUCT_DEF: {
                parser->readStructDef();
                if (parser->currentType != 0) {
                    break;
                }
                return 0;
            }
            default: {
                idx = token - TOKEN_STRUCT_BASE;
                if (idx < 0x10) {
                    parser->structId = idx;
                    if (&parser->structDefs[idx][0] == 0) {
                        parser->parseError(0);
                    }
                    parser->structPos = 0;
                    parser->inStruct = 1;
                    parser->repeatCount = 1;
                    break;
                }
                parser->currentType = token;
                return token;
            }
        }
    }
}
