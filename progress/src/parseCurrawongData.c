typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
struct Vec2f {
    f32 x;
    f32 y;
};
struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};
struct Mat3f {
    f32 m[3][3];
};
struct Mat4f {
    f32 m[4][4];
};
extern "C" {
void vec3Normalize(Vec3f* in, Vec3f* out);
void mat3_mul(f32 (*a)[3], f32 (*b)[3], f32 (*out)[3]);
void mat3_to_quat(f32 (*matrix)[3], f32* quaternion);
void quatToMat3(f32* quaternion, f32* matrix);
}

class GolFileParser;
struct PotorooTruffle {
               S32L unk0;
               S32L unk4;
               S32L unk8;
               S32L unkC;
               S32L unk10;
               S32L unk14;
               S32L unk18;
               S32L unk1C;
};
class GdbVertexArray {
  public:
               u16 unk0;
               u16 unk2;
               Vec3f* unk4;
    GdbVertexArray();
    virtual ~GdbVertexArray();
    virtual void vfunc2(GolFileParser* parser);
    virtual void vfunc3(S32L newCount);
    virtual void vfunc4(void);
    virtual void vfunc5(void);
    virtual void vfunc6(S32L index, Vec3f* out);
    virtual void vfunc7(S32L index, Vec3f* out);
    virtual void vfunc8(S32L index, Vec3f* out);
    virtual void vfunc9(S32L index, u8* out);
    virtual void vfunc10(S32L index, Vec3f* src);
    virtual void vfunc11(S32L index, Vec3f* src);
    virtual void vfunc12(S32L index, Vec3f* src);
    virtual void vfunc13(S32L index, u8* src);
    virtual void vfunc14(PotorooTruffle* op);
    virtual void vfunc15(void);
    u16 func_8002986C();
    u16 func_80029878();
    S32L func_80029884();
    Vec3f* func_80029890();
    static void func_80029654(S32L arg0);
};

struct MarsupialVertex {
               s16 unk0;
               s16 unk2;
               s16 unk4;
               s16 unk6;
               s16 unk8;
               s16 unkA;
               u8 unkC;
               u8 unkD;
               u8 unkE;
               u8 unkF;
};
struct Marsupial : public GdbVertexArray {
               MarsupialVertex* unkC;
               S32L unk10;
               u8* unk14;
    Marsupial();
    ~Marsupial();
    void vfunc4(void) ;
    void vfunc14(PotorooTruffle* adj) ;
    void vfunc15(void) ;
    MarsupialVertex* func_8003B284(S32L index);
    u16 func_8003B294();
    S32L func_8003B2A0();
    static void func_8003B1B4(S32L arg0);
};

class GolFileParser;
struct Bettong : Marsupial {
    Bettong();
    ~Bettong();
    void vfunc2(GolFileParser* parser) ;
    void vfunc3(S32L newCount) ;
    void vfunc4(void) ;
    void vfunc6(S32L index, Vec3f* out) ;
    void vfunc7(S32L index, Vec3f* out) ;
    void vfunc8(S32L index, Vec3f* out) ;
    void vfunc9(S32L index, u8* out) ;
    void vfunc10(S32L index, Vec3f* src) ;
    void vfunc11(S32L index, Vec3f* src) ;
    void vfunc12(S32L index, Vec3f* src) ;
    void vfunc13(S32L index, u8* src) ;
};

class GolFileParser;
struct Currawong : Bettong {
               Vec3f* unk18;
    Currawong();
    ~Currawong();
    void vfunc2(GolFileParser* parser) ;
    void vfunc3(S32L newCount) ;
    void vfunc4(void) ;
    void vfunc5(void) ;
    void vfunc8(S32L index, Vec3f* out) ;
    void vfunc12(S32L index, Vec3f* src) ;
};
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
extern "C" void pushMemRegion(S32L);
extern "C" void popMemRegion(void);
extern S32L D_800740B0;
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {S32L expectToken(void*,...); S32L readInt(void*,...); S32L readArrayCount(void*,...); void decodeTgaRle(void*,...); void clearMaterialState(void*,...); void* findListEntryByName(void*,...); void layoutFontGlyphs(void*,...); void layoutGlyphAtlas(void*,...); void blitFontGlyphs(void*,...);}
extern "C" f32 readFloat(void*);

extern "C" void parseCurrawongData(Currawong* currawong, GolFileParser* parser) {
    if (currawong->unk0 != 0) {
        currawong->vfunc4();
    }
    currawong->unk2 = 3;
    expectToken(parser, TOKEN_OPEN_BRACKET);
    S32L count = readInt(parser);
    if (count == 0) {
        parser->parseError(4);
    }
    expectToken(parser, TOKEN_CLOSE_BRACKET);
    expectToken(parser, TOKEN_OPEN_BRACE);
    currawong->vfunc3(count);
    for (U32L i = 0; i < currawong->unk0; i++) {
        currawong->unkC[i].unk0 = (s16)readFloat(parser);
        currawong->unkC[i].unk2 = (s16)readFloat(parser);
        currawong->unkC[i].unk4 = (s16)readFloat(parser);
        currawong->unkC[i].unk6 = 0;
        currawong->unkC[i].unk8 = (s16)(readFloat(parser) * 127.0f * 32.0f);
        currawong->unkC[i].unkA = (s16)(readFloat(parser) * 127.0f * 32.0f);
        currawong->unkC[i].unkC = 0xFF;
        currawong->unkC[i].unkD = 0xFF;
        currawong->unkC[i].unkE = 0xFF;
        currawong->unkC[i].unkF = 0xFF;
        currawong->unk18[i].x = readFloat(parser);
        currawong->unk18[i].y = readFloat(parser);
        currawong->unk18[i].z = readFloat(parser);
    }
    expectToken(parser, TOKEN_CLOSE_BRACE);
}
