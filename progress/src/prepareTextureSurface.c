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
struct ColorRGBA {
    u8 r, g, b, a;
};
class GolSurface;
class GolPaletteBase {
  public:
    virtual void vfunc1(u8* dst, S32L start, U32L num) = 0;
    virtual void vfunc2(ColorRGBA* colors, S32L start, U32L num) = 0;
    virtual void vfunc3(u8* dst, S32L index) = 0;
    virtual void vfunc4(GolPaletteBase* src) = 0;
    virtual S32L vfunc5(u8* color) = 0;
    virtual S32L vfunc6() = 0;
    virtual U32L vfunc7() = 0;
    virtual U32L vfunc8() = 0;
};
struct Rect16970 {
               S32L unk0;
               S32L unk4;
               S32L unk8;
               S32L unkC;
};
class GolSurface {
  public:
               GolSurfaceFormat hdr;
               u8* unk18;
               U32L unk1C;
               u16 unk20;
               u16 unk22;
               u16 unk24;
               u16 unk26;
               u16 unk28;
               u8 pad2A[2];
    GolSurface();
    virtual ~GolSurface();
    virtual void vfunc2(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc3();
    virtual void vfunc4(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual GolPaletteBase* vfunc8();
    virtual void vfunc9(U32L fillVal);
    virtual void vfunc10(S32L a, S32L b, GolSurface* src, Rect16970* clip);
    virtual void vfunc11(S32L a, S32L b, u8* addr, S32L pitch, Rect16970* clip);
    virtual void vfunc12();
    virtual void vfunc13(void* ctx, s16 w, s16 h, S32L bpp);
};
class GolDisplaySurface : public GolSurface {
  public:
               void* unk30;
               S32L unk34;
    GolDisplaySurface();
    virtual ~GolDisplaySurface();
    virtual void vfunc14(void* buf, u16 w, u16 h, U32L bpp);
    virtual void vfunc15();
    S32L func_80016C58();
    S32L func_80016C64();
    void* func_80016C70();
};

struct BunyipMark {
    u8 data[4];
};
struct BunyipTrack {
    u8 data[8];
};
class GolRenderDevice;
struct BunyipScene;
struct GolTexture : public GolSurface {
               BunyipMark unk30;
               u16 unk34;
               u16 flags;
               BunyipTrack unk38;
    GolTexture();
    virtual void vfunc14(GolRenderDevice* ctx, GolSurfaceFormat* pf, S32L a, S32L b) = 0;
    virtual void vfunc15() = 0;
    virtual void vfunc16(GolRenderDevice* ctx, BunyipScene* arg2);
    void func_80029194(u16 val);
    u16 func_8002919C();
    void func_800291A8(u16 val);
    void func_800291B0(BunyipTrack* dst);
    void func_800291D8(BunyipTrack* src);
    void func_80029200(BunyipMark* dst);
    void func_80029218(BunyipMark* src);
    u16 func_8002923C();
    u16 func_80029248();
    u16 func_80029254();
    u16 func_80029260();
    u16 func_8002926C();
    u16 func_80029278();
    u16 func_80029284();
    u16 func_80029290();
    u16 func_8002929C();
    u16 func_800292A8();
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
struct BunyipScene {
               u8 pad00[0x40];
               S32L unk40;
               S32L unk44;
               u8 pad48[4];
               GolSurfaceFormat pixelFormat;
               u8 pad64[0x38];
               BunyipMark unk9C;
               u8 padA0[0x50C];
    virtual UNK v1(UNK) = 0;
    virtual UNK v2(UNK) = 0;
    virtual UNK v3(UNK) = 0;
    virtual UNK v4(UNK) = 0;
    virtual UNK v5(UNK) = 0;
    virtual void vfunc6(GolTexture* self, S32L flag, BunyipMark* mark) = 0;
};
extern "C" const BunyipMark D_8003DC80 = { { 0, 0, 0, 0 } };
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Prepares a texture's surface for the render device: flags it for conversion when the device needs it, converts the pixel format, then calls the texture's draw hook with the saved mark. */ extern "C" void prepareTextureSurface(GolTexture* texture, GolRenderDevice* device, BunyipScene* scene) {
    GolSurfaceFormat pixelFormat;
    GolSurfaceFormat convertedFormat;

    pixelFormat = scene->pixelFormat;

    if (device->vfunc68()) {
        texture->flags |= 0x40;
    }

    u16 flags = texture->flags;
    if ((flags & 0x20) && (device->flags & 0x200)) {
        texture->flags = flags | 0x80;
    }

    device->vfunc4(&pixelFormat, &convertedFormat, texture->flags & 0x20);

    S32L param40 = scene->unk40;
    S32L param44 = scene->unk44;
    texture->vfunc14(device, &convertedFormat, param40, param44);

    u16 flagsAfter = texture->flags;
    if (flagsAfter & 0x20) {
        BunyipMark savedMark;
        savedMark = texture->unk30;

        if (device->flags & 0x200) {
            scene->unk9C = D_8003DC80;
        } else {
            scene->unk9C = savedMark;
        }

        scene->vfunc6(texture, texture->flags & 0x4, &savedMark);
    } else {
        scene->vfunc6(texture, flagsAfter & 0x4, 0);
    }
}
