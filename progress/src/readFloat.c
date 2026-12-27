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
extern "C" {
extern char* strncpy(char*, const char*, S32L);
extern unsigned strlen(const char*);
extern char* appendString(char*, const char*);
extern int sprintf(char*, const char*, ...);
extern char D_80004C10[];
extern char D_80004C14[];
extern void* gArchiveList;
extern char* D_80076640;
extern const char* D_80076644[];
}
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Reads the next float token from the parser. Handles a stored float, 16-bit fixed values scaled by 1/4096 or 1/32, a plain 16-bit short, and a normalized byte, from the driver data or the repeated-token path; other tokens fall through to nextToken. */ /* Reads the next float token from the parser: decodes an inline float, 4.12 or 16.16 fixed-point, a 16-bit short scaled by 1/32, or a normalized byte, from the driver data or the repeated-token path. */ extern "C" f32 readFloat(GolFileParser* t) {
    if (t->pushedBack != 0) {
        t->pushedBack = 0;
        return t->floatValue;
    }
    S32L cur1E8 = t->cursor;
    ParrotDriver* driver = t->driver;
    U32L total = cur1E8 + t->fileOffset;
    U32L base = driver->dataStart;
    S32L raw;
    if (total >= base && driver->dataEnd >= total + 5) {
        S32L pos = total - base; S32L saved = cur1E8;
        S32L op;
        if (t->repeatCount != 0) {
            op = t->nextRepeatedToken();
        } else {
            op = t->driver->data[pos];
            pos++;
            t->cursor = saved + 1;
        }
        t->currentType = TOKEN_FLOAT;
        switch (op) {
            case TOKEN_FLOAT: {
                raw = t->driver->data[pos] + (t->driver->data[pos + 1] << 8) + (t->driver->data[pos + 2] << 16) + (t->driver->data[pos + 3] << 24);
                f32 fval = *(f32*)&raw;
                t->cursor += 4;
                t->floatValue = fval;
                return fval;
            }
            case TOKEN_FIXED_4096: {
                f32 fval = (f32)(s16)(t->driver->data[pos] + (t->driver->data[pos + 1] << 8)) * 0.000244140625f;
                t->cursor += 2;
                t->floatValue = fval;
                return fval;
            }
            case TOKEN_FIXED_32: {
                f32 fval = (f32)(s16)(t->driver->data[pos] + (t->driver->data[pos + 1] << 8)) * 0.03125f;
                t->cursor += 2;
                t->floatValue = fval;
                return fval;
            }
            case TOKEN_SHORT_F: {
                f32 fval = (f32)(s16)(t->driver->data[pos] + (t->driver->data[pos + 1] << 8));
                t->cursor += 2;
                t->floatValue = fval;
                return fval;
            }
            case TOKEN_NORM_BYTE: {
                raw = t->driver->data[pos];
                f32 fval = (f32)raw * 0.007874015719f;
                t->cursor += 1;
                t->floatValue = fval;
                return fval;
            }
        }
        t->cursor = saved;
    }
    t->nextToken();
    return t->floatValue;
}

