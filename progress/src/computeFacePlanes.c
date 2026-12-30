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
class GolFileParser;
class GdbModelIndexArrayBase {
  public:
               U32L unk0;
    GdbModelIndexArrayBase();
    virtual ~GdbModelIndexArrayBase();
    virtual void vfunc2(GolFileParser* parser) = 0;
    virtual void func_80016C80();
    U32L func_80016CF0();
    S32L func_80016CFC();
};

class GdbModelIndexArray : public GdbModelIndexArrayBase {
  public:
    struct Indices {
                  u8 unk0;
                  u8 unk1;
                  u8 unk2;
                  u8 unk3;
    };
               GdbModelIndexArray::Indices* unk8;
    GdbModelIndexArray();
    virtual ~GdbModelIndexArray();
    virtual void vfunc2(GolFileParser* parser);
    virtual void func_80016C80();
    virtual void func_8002851C(S32L count);
    GdbModelIndexArray::Indices* func_8002863C();
    void func_80028648(S32L idx, const GdbModelIndexArray::Indices* src);
    GdbModelIndexArray::Indices* func_80028680(S32L idx);
};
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
extern S32L D_80083D40;
struct PlatypusPlane {
               Vec3f normal;
               f32 distance;
};
struct GolModelBase {
               GolModelMaterialTable materialTable;
               GdbVertexArray* unkC;
               GdbVertexArray* unk10;
               GdbModelIndexArray* unk14;
               PlatypusPlane* unk18;
               U32L unk1C;
               U32L* unk20;
               Vec3f unk24;
               f32 unk30;
               
               f32 unk40;
               S32L unk44;
    S32L func_80023E24() {
        return unk20 != 0;
    }
    GolModelMaterialTable* func_80023E1C() {
        return &materialTable;
    }
    void func_80023DF8(Vec3f* out, f32* radius) {
        *out = unk24;
        *radius = unk30;
    }
    
    void func_80023DB8(Vec3f* pos, f32 radius) {
        unk24 = *pos;
        unk30 = radius;
    }
    U32L func_80023DAC() {
        return unk1C;
    }
    U32L func_80023D94(S32L idx) {
        return unk20[idx];
    }
    U32L* func_80023D88() {
        return unk20;
    }
    void func_80023D74(S32L idx, U32L val) {
        unk20[idx] = val;
    }
    void func_80023D00(S32L idx, S32L arg2, S32L arg3, S32L arg4) {
        unk20[idx] = 0;
        unk20[idx] |= (arg2 & 0x3F) << 22;
        unk20[idx] |= ((arg4 - 1) & 0x3F) << 16;
        unk20[idx] |= arg3 & 0xFFFF;
        unk44 = 1;
    }
    void func_80023CAC(S32L idx, S32L arg2, S32L arg3) {
        unk20[idx] = 0x10000000;
        unk20[idx] |= (arg3 & 0xFFF) << 16;
        unk20[idx] |= arg2 & 0xFFFF;
        unk44 = 1;
    }
    void func_80023C6C(S32L idx, S32L val) {
        unk20[idx] = 0x50000000;
        unk20[idx] |= val & 0xFFFFFF;
        unk44 = 1;
    }
    void func_80023C2C(S32L idx, S32L val) {
        unk20[idx] = 0x40000000;
        unk20[idx] |= val & 0xFFFFFF;
        unk44 = 1;
    }
    void func_80023C0C(S32L idx) {
        unk20[idx] = 0x60000000;
        unk44 = 1;
    }
    S32L func_80023C00() {
        return unk44;
    }
    f32 func_80023BF4() {
        return unk40;
    }
    void func_80023BEC(f32 arg1) {
        unk40 = arg1;
    }
    PlatypusPlane* func_80023BDC(S32L idx) {
        return &unk18[idx];
    }
    S32L func_80023BB0() {
        u16 val = unkC->unk2;
        S32L two = 2;
        S32L result = 0;
        if (val == two || val == 3) {
            result = 1;
        }
        return result;
    }
    U32L func_80023BA0() {
        return unk14->unk0;
    }
    GdbModelIndexArray* func_80023B94() {
        return unk14;
    }
    static S32L func_80023B84() {
        return D_80083D40;
    }
    GolModelBase();
    virtual void vfunc1(GolFileParser* file);
    virtual void vfunc2(GolFileParser* file);
    virtual void vfunc3(GolFileParser* file);
    virtual void vfunc4(GolFileParser* file) = 0;
    virtual void vfunc5(GolFileParser* file) = 0;
    virtual void vfunc6(GolFileParser* file);
    virtual ~GolModelBase();
    virtual void vfunc8(GolRenderDevice* ctx, const char* path, GolFileParser* file);
    virtual void vfunc9() = 0;
    virtual void vfunc10();
    virtual void vfunc11(GdbVertexArray** out);
    virtual void vfunc12(S32L arg1, S32L arg2);
    virtual void vfunc13(GdbModelIndexArray** out);
    virtual void vfunc14(S32L flags);
    virtual void vfunc15(Vec3f* center, f32* radius, f32 scale);
    virtual void vfunc16(PotorooTruffle* op);
    virtual void vfunc17();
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

extern "C" void popMemRegion();
extern "C" void pushMemRegion(S32L heapId);
extern "C" f32 sqrtf(f32 x);
class OtherBird : public GolFileParser {
  public:
                u8 pad650[8];
    virtual void selectDriver(const char* path);
    virtual char* getExtension();
    virtual void parseError(S32L code);
    virtual S32L nextToken();
    virtual S32L vfunc21(char* name, S32L len);
};
class Corella : public OtherBird {};
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}

/* Rebuilds the model's face-plane table: for every triangle in the strip commands, computes the unit normal from two edge vectors and stores the normal and plane distance in model->unk18. */ extern "C" void computeFacePlanes(GolModelBase* model) {
    Vec3f edge1;
    Vec3f edge2;
    Vec3f normal;
    Vec3f* vertArray;
    Vec3f* vertBase;
    U32L cmdIdx;

    vertBase = 0;
    if (model->unk18 != 0) {
        if (model->unk18 != 0) freeMemBlock(model->unk18);
    }

    pushMemRegion(D_80083D40);
    model->unk18 = (PlatypusPlane*)allocMemBlock((model->unk14->unk0) * sizeof(PlatypusPlane));
    popMemRegion();

    if (model->unk18 == 0) {
        fatalError(D_8003D208,0,0,0);
    }

    cmdIdx = 0;
    vertArray = model->unk10->unk4;

    U32L startVertex;
    for (; cmdIdx < model->unk1C; cmdIdx++) {
        U32L cmd = model->unk20[cmdIdx];
        U32L masked = cmd & 0x70000000;
        // TODO: This dead reference keeps 0x10000000 in a register for matching.
        U32L unused = masked + 0x10000000;
        (void)unused;

        switch (masked) {
            case 0: {
                startVertex = cmd & 0xFFFF;
                vertBase = &vertArray[startVertex];
                continue;
            }
            case 0x10000000: {
                U32L vertexCount = (cmd >> 16) & 0xFFF;
                startVertex = cmd & 0xFFFF;
                U32L i = 0;
                Vec3f* edge1Ptr = &edge1;

                while (i < vertexCount) {
                    S32L faceIdx = startVertex + i;
                    GdbModelIndexArray::Indices* entry = &model->unk14->unk8[faceIdx];

                    u8 idxA = entry->unk1;
                    u8 idxB = entry->unk2;
                    u8 idxC = entry->unk3;

                    Vec3f* vertA = &vertBase[idxA];
                    Vec3f* vertB = &vertBase[idxB];
                    Vec3f* vertC = &vertBase[idxC];

                    edge1.x = vertA->x - vertB->x;
                    edge1.y = vertA->y - vertB->y;
                    edge1.z = vertA->z - vertB->z;

                    edge2.x = vertC->x - vertB->x;
                    edge2.y = vertC->y - vertB->y;
                    edge2.z = vertC->z - vertB->z;

                    f32 normalX = edge2.y * edge1Ptr->z - edge2.z * edge1Ptr->y;
                    f32 normalY = edge2.z * edge1.x - edge2.x * edge1Ptr->z;
                    f32 normalZ = edge2.x * edge1Ptr->y - edge2.y * edge1.x;
                    normal.x = normalX;
                    normal.y = normalY;
                    normal.z = normalZ;

                    vec3Normalize(&normal, &normal);

                    PlatypusPlane* plane = &model->unk18[faceIdx];
                    plane->normal.x = normal.x;
                    plane->normal.y = normal.y;
                    plane->normal.z = normal.z;
                    plane->distance = -(normal.x * vertB->x + normal.y * vertB->y + normal.z * vertB->z);

                    i++;
                }
                break;
            }
            case 0x60000000: {
                cmdIdx = model->unk1C;
                continue;
            }
        }
    }
}
