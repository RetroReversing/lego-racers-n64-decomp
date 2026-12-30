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
class GolSurfaceFormat {
  public:
               U32L maskRed;
               U32L maskGreen;
               U32L maskBlue;
               U32L maskAlpha;
               U32L unk10;
               u16 paletteMask;
               u16 bitDepth;
    GolSurfaceFormat()
        : maskRed(0), maskGreen(0), maskBlue(0), maskAlpha(0),
          unk10(0), paletteMask(0), bitDepth(0) {
    }
    U32L packColor(const u8* rgba);
    void unpackColor(U32L pixel, u8* rgba);
    S32L ctzPaletteMask();
    S32L ctzUnk10();
    S32L ctzMaskAlpha();
    S32L ctzMaskBlue();
    S32L ctzMaskGreen();
    S32L ctzMaskRed();
    S32L bitWidthPaletteMask();
    S32L bitWidthUnk10();
    S32L bitWidthMaskAlpha();
    S32L bitWidthMaskBlue();
    S32L bitWidthMaskGreen();
    S32L bitWidthMaskRed();
};

class StructYYSubA8;
class StructYYSubA8Inner1;
class GolSurface;
class GolRenderDevice {
  public:
                S32L flags;
                u16 unk4;
                u16 unk6;
                struct Renderer* unk8;
                S32L unkC;
                S32L unk10;
                S32L unk14;
                S32L unk18;
                S32L unk1C;
                S32L unk20;
                S32L unk24;
                S32L unk28;
                U32L unk2C;
                GolSurfaceFormat* unk30;
                struct ListNode* unk34;
                struct ListNode* unk38;
                struct ListNode* unk3C;
                struct ListNode* unk40;
                S32L unk44;
                u8 unk48[0xCC];
                S32L unk114;
                U32L unk118;
                S32L unk11C;
                S32L unk120[3];
    GolRenderDevice();
    virtual S32L vfunc1();
    virtual void vfunc2();
    virtual ~GolRenderDevice();
    virtual void vfunc4(struct GolSurfaceFormat* req, struct GolSurfaceFormat* out, S32L flag);
    virtual UNK vfunc5(UNK) = 0;
    virtual GolSurface* vfunc6() = 0;
    virtual UNK vfunc7(UNK) = 0;
    virtual UNK vfunc8(UNK) = 0;
    virtual UNK vfunc9(UNK) = 0;
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12(S32L val);
    virtual void vfunc13(S32L val);
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual S32L vfunc20();
    virtual void vfunc21();
    virtual void vfunc22(UNK, UNK arg);
    virtual UNK vfunc23(S32L idx) = 0;
    virtual void vfunc24(UNK) = 0;
    virtual void vfunc25();
    virtual UNK vfunc26(UNK) = 0;
    virtual UNK vfunc27(UNK) = 0;
    virtual UNK vfunc28(UNK) = 0;
    virtual UNK vfunc29(UNK) = 0;
    virtual UNK vfunc30(UNK) = 0;
    virtual UNK vfunc31(UNK) = 0;
    virtual UNK vfunc32(UNK) = 0;
    virtual UNK vfunc33(UNK) = 0;
    virtual UNK vfunc34(UNK) = 0;
    virtual void vfunc35(UNK arg) = 0;
    virtual UNK vfunc36(UNK) = 0;
    virtual void vfunc37();
    virtual void vfunc38();
    virtual void vfunc39();
    virtual void vfunc40();
    virtual void vfunc41(struct Mover* arg1);
    virtual void vfunc42(struct Mover* arg1, struct Vec3* arg2, struct Vec3* arg3, struct Vec3* arg4);
    virtual void vfunc43(struct Mover* arg, f32 f1, f32 f2);
    virtual UNK vfunc44(UNK) = 0;
    virtual UNK vfunc45(UNK) = 0;
    virtual void vfunc46(s16 a, s16 b);
    virtual void vfunc47();
    virtual void vfunc48(const char* src);
    virtual void vfunc49();
    virtual void vfunc50();
    virtual void vfunc51();
    virtual UNK vfunc52(UNK) = 0;
    virtual UNK vfunc53(UNK) = 0;
    virtual UNK vfunc54(UNK) = 0;
    virtual UNK vfunc55(UNK) = 0;
    virtual UNK vfunc56(UNK) = 0;
    virtual UNK vfunc57(UNK) = 0;
    virtual UNK vfunc58(UNK) = 0;
    virtual void vfunc59();
    virtual UNK vfunc60(UNK) = 0;
    virtual void vfunc61();
    virtual UNK vfunc62(UNK) = 0;
    virtual UNK vfunc63(UNK) = 0;
    virtual UNK vfunc64(UNK) = 0;
    virtual UNK vfunc65(UNK) = 0;
    virtual UNK vfunc66(UNK) = 0;
    virtual UNK vfunc67(UNK) = 0;
    virtual S32L vfunc68();
    void func_80024F30();
    void* func_800264FC(const char* arg);
    void func_80026560(struct ListNode* node);
    void func_800265BC(struct ListNode* node);
    void* func_800265CC(const char* arg);
    void func_80026630(struct ListNode* node);
    void func_8002668C(struct ListNode* node);
    void* func_8002669C(const char* arg);
    void func_80026700(struct ListNode* node);
    void func_8002675C(struct ListNode* node);
    void* func_8002676C(const char* arg);
    void func_800267D0(struct ListNode* node);
    void func_8002682C(struct ListNode* node);
    S32L func_8002692C();
    S32L func_8002693C();
    S32L func_8002694C();
    S32L func_8002695C();
    S32L func_8002696C();
    u16 func_80026978();
    u16 func_80026984();
    S32L func_80026990();
    void func_8002699C(UNK arg);
    void func_800269D0(U32L* dst);
    void* func_80026A24();
    S32L func_80026A2C(S32L i);
    S32L func_80026A40();
    S32L func_80026A4C();
    struct Renderer* func_80026A58();
    void func_80026A64(U32L* dst);
    S32L func_80026AB8();
    S32L func_80026AC4();
    S32L func_80026AD0();
    S32L func_80026ADC();
    S32L func_80026AE8();
    S32L func_80026AF4();
    S32L func_80026B00();
    S32L func_80026B0C();
    S32L func_80026B18();
    S32L func_80026B24();
    S32L func_80026B30();
    void func_80026B3C(S32L v);
};
class N64RenderContext : public GolRenderDevice {
  public:
               S32L unk0;
               char pad4[0xCD4C];
    N64RenderContext();
    S32L vfunc1() ;
    void vfunc2() ;
    ~N64RenderContext() ;
    UNK vfunc5(UNK) ;
    GolSurface* vfunc6() ;
    UNK vfunc7(UNK) ;
    UNK vfunc8(UNK) ;
    UNK vfunc9(UNK) ;
    void vfunc12(S32L val) ;
    void vfunc13(S32L val) ;
    UNK vfunc23(S32L idx) ;
    void vfunc24(UNK) ;
    UNK vfunc26(UNK) ;
    UNK vfunc27(UNK) ;
    UNK vfunc28(UNK) ;
    UNK vfunc29(UNK) ;
    UNK vfunc30(UNK) ;
    UNK vfunc31(UNK) ;
    UNK vfunc32(UNK) ;
    UNK vfunc33(UNK) ;
    UNK vfunc34(UNK) ;
    void vfunc35(UNK arg) ;
    UNK vfunc36(UNK) ;
    void vfunc37() ;
    void vfunc39() ;
    void vfunc43(struct Mover* arg, f32 f1, f32 f2) ;
    UNK vfunc44(UNK) ;
    UNK vfunc45(UNK) ;
    void vfunc46(s16 a, s16 b) ;
    void vfunc47() ;
    UNK vfunc52(UNK) ;
    UNK vfunc53(UNK) ;
    UNK vfunc54(UNK) ;
    UNK vfunc55(UNK) ;
    UNK vfunc56(UNK) ;
    UNK vfunc57(UNK) ;
    UNK vfunc58(UNK) ;
    UNK vfunc60(UNK) ;
    void vfunc61() ;
    UNK vfunc62(UNK) ;
    UNK vfunc63(UNK) ;
    UNK vfunc64(UNK) ;
    UNK vfunc65(UNK) ;
    UNK vfunc66(UNK) ;
    UNK vfunc67(UNK) ;
    S32L func_80031B58(StructYYSubA8*, StructYYSubA8Inner1*, S32L, S32L);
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
class GolRenderDevice;
class GolFileParser;
class GolMaterial;
struct GolModelMaterialTable {
               GolRenderDevice* context;
               U32L count;
               GolMaterial** entries;
    GolModelMaterialTable();
    ~GolModelMaterialTable();
    void func_80021380(GolRenderDevice* ctx, GolFileParser* file);
    static void func_8002151C(S32L value);
    void func_80021528(S32L index, GolMaterial* value);
    void func_8002153C(S32L index, const char* name);
    S32L func_800215DC(const char* name);
    void func_80021680();
    void func_800216C0(GolRenderDevice* ctx, const char* path, S32L useBinaryParser);
    void func_80021808(GolRenderDevice* ctx, U32L count);
};
struct Color4 {
    char c[4];
};
struct PeacockLinked {
               char pad[0x34];
               u16 unk34;
               u16 unk36;
};
struct PeacockExport {
               U32L flags;
               PeacockLinked* linked;
               Color4 color2;
               Color4 color1;
               u8 unk10;
               u8 unk11;
               u8 unk12;
               u8 unk13;
};
struct PeacockContext {
               U32L contextFlags;
};
class GolMaterial {
  public:
               PeacockLinked* linked;
               U32L flags;
               Color4 color1;
               Color4 color2;
               S32L unk10;
               char unk14[8];
               u8 unk1C;
               u8 unk1D;
               u8 unk1E;
               u8 unk1F;
    GolMaterial();
    virtual ~GolMaterial();
    void func_80020F40(PeacockExport* dst);
    void func_80020FA4(PeacockContext* ctx, PeacockExport* src);
    U32L func_80021148();
    U32L func_80021158();
    U32L func_80021168();
    void func_80021180(PeacockLinked* linked);
    PeacockLinked* func_80021188();
    U32L func_80021194();
    S32L func_800211A4();
    void func_800211B0(S32L val);
    U32L func_800211C8();
    void func_800211D4(u8* src);
    U32L func_800211E0();
    void func_800211EC(char* dst);
    void func_80021214(char* src);
    U32L func_8002123C();
    U32L func_80021248();
    U32L func_80021254();
    U32L func_80021260();
    U32L func_8002126C();
    U32L func_80021278();
    U32L func_80021284();
    U32L func_80021290();
    U32L func_8002129C();
    U32L func_800212AC();
    U32L func_800212BC();
    U32L func_800212C8();
    U32L func_800212D4();
    U32L func_800212E0();
    U32L func_800212EC();
    U32L func_800212F8();
    U32L func_80021304();
    U32L func_80021310();
    U32L func_80021320();
    U32L func_8002132C();
    void func_80021338(char* dst);
    void func_80021350(char* dst);
    U32L func_80021368();
    U32L func_80021374();
};
extern "C" void pushMemRegion(S32L);
extern "C" void popMemRegion(void);
extern "C" char* strncpy(char*, const char*, S32L);
extern "C" char* appendString(char*, const char*);
extern "C" S32L strncmp(const char*, const char*, S32L);
extern "C" S32L D_80083D30;
class OtherBird : public GolFileParser {
  public:
                u8 pad650[8];
    void selectDriver(const char* path) ;
    char* getExtension() ;
    void parseError(S32L code) ;
    S32L nextToken() ;
    S32L vfunc21(char* name, S32L len) ;
};
class Rosella : public OtherBird {};


extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}
extern "C" { extern S32L D_80083D30; extern char D_8003CE3C[]; }
extern "C" {S32L expectToken(void*,...); S32L readInt(void*,...); S32L readArrayCount(void*,...); void decodeTgaRle(void*,...); void clearMaterialState(void*,...); void* findListEntryByName(void*,...); void layoutFontGlyphs(void*,...); void layoutGlyphAtlas(void*,...); void blitFontGlyphs(void*,...);}
extern "C" char *copyFixedString(char*,const char*,unsigned long);

/* Loads the material table: resolves each named material against the render context, and fails if one is missing. */ extern "C" void loadMaterialTable(GolModelMaterialTable* t, GolRenderDevice* ctx, GolFileParser* file) {
    U32L index;
    char materialName[8];
    char errorText[0x40];

    if (t->context) {
        clearMaterialState(t);
    }
    t->context = ctx;
    t->count = readArrayCount(file);
    pushMemRegion(D_80083D30);
    t->entries = new GolMaterial*[t->count];
    if (t->entries == 0) {
        fatalError(D_8003CE30,0,0,0);
    }
    popMemRegion();
    for (index = 0; index < t->count; index++) {
        GolMaterial* entry;
        file->nextToken();
        copyFixedString(materialName, (char*)file->stringValue, 8);
        entry = (GolMaterial*)findListEntryByName(t->context, materialName);
        t->entries[index] = entry;
        if (t->entries[index] != 0) {
            continue;
        }
        memset(errorText, 0, 9);
        copyFixedString(errorText, materialName, 8);
        appendString(errorText, D_8003CE3C);
        fatalError(D_8003CE30,0,0,0);
    }

    if (file->nextToken() != TOKEN_CLOSE_BRACE) {
        file->parseError(TOKEN_CLOSE_BRACE);
    }
}
