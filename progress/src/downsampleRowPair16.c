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

struct GolSurface;
class GolPaletteBase;
struct TiledSurface;
struct GolImgFile {
                U32L unk0;
                U32L unk4;
                U32L unk8;
                ColorRGBA* unkC;
                File file;
                U32L unk40;
                U32L unk44;
                U32L unk48;
                GolSurfaceFormat pixelFormat;
                S32L unk64;
                U32L unk68;
                U32L unk6C;
                S32L unk70;
                S32L unk74;
                S32L unk78;
                S32L unk7C;
                S32L unk80;
                S32L unk84;
                S32L unk88;
                S32L unk8C;
                S32L unk90;
                S32L unk94;
                u8 unk98;
                u8 unk99;
                u8 unk9A;
                u8 unk9B;
                u8 unk9C;
                u8 unk9D;
                u8 unk9E;
                u8 unk9F;
                U32L unkA0;
                ColorRGBA palette[256];
                u8 unk4A4[0x100];
                S32L unk5A4;
                S32L unk5A8;
    GolImgFile();
    virtual void vfunc1();
    virtual ~GolImgFile();
    virtual void vfunc3(const char* filename);
    virtual void vfunc4();
    virtual const char* vfunc5();
    virtual void vfunc6(GolSurface* dstSurface, S32L flipFlag, u8* transColor);
    virtual void vfunc7(TiledSurface* dstSurface, S32L flipFlag, u8* transColor);
    virtual void vfunc8(u8* dst);
    virtual void vfunc9(u8* srcBuffer, GolSurface* dstSurface, S32L flipFlag, u8* transColor);
    void func_8001B230(GolPaletteBase* palette, u8* transColor);
    S32L func_8001B5C8(ColorRGBA* color);
    void func_8001B794(GolSurfaceFormat* dstPf, u8* transColor);
    void func_8001BAE0(u8* src, u8* dst, GolSurfaceFormat* dstPf);
    void func_8001BD54(u8* src, u8* dst);
    void func_8001BF54(u8* src, u16* dst);
    void func_8001C158(u8* src, u8* dst);
    void func_8001C3AC(u8* src, U32L* dst);
    void func_8001C5B0(u8* src, u8* dst);
    void func_8001C8E4(u8* src, u16* dst);
    void func_8001CC1C(u8* src, u8* dst);
    void func_8001D040(u8* src, U32L* dst);
    void func_8001D378(u8* src, u8* dst);
    void func_8001D500(u8* buf, S32L scaleX, S32L dstWidth, S32L bitDepth);
    void func_8001D738(u8* src1, u8* src2, u16* dst);
    void func_8001DCFC(u8* src1, u8* src2, u8* dst);
    void func_8001DD90(u8* src, u8* dst, U32L dstWidth, U32L dstHeight, S32L dstStride, GolSurfaceFormat* dstPf, S32L unused, u8* transColor);
    void func_8001DEC0(u8* src, u8* dst, U32L dstWidth, U32L dstHeight, S32L dstStride, GolSurfaceFormat* dstPf, GolPaletteBase* palette, S32L flipVertical, u8* transColor);
    void func_8001E0BC(GolSurfaceFormat* pf, U32L width, U32L height, U32L arg4, u8* palette, S32L paletteCount);
    void func_8001E1DC(u8* src, U32L* dst);
    void func_8001E320(u8* src, u16* dst);
    void func_8001E464(u8* src, u8* dst);
    void func_8001E5A4(u8* src, u8* dst);
    void spSetSignal0(u8* src, u8* dst);
    void func_8001E65C(u8* src, u8* dst);
    void func_8001E6C0(u8* src, u8* dst);
    void func_8001E94C();
    void func_8001E954();
    void func_8001E960();
    void func_8001E968();
    S32L func_8001E974();
    void func_8001E98C(u8* src);
    void func_8001E9A4(u8* src);
    u8* func_8001EA40();
    u16 func_8001EA48();
    U32L func_8001EA54();
    U32L func_8001EA60();
    U32L func_8001EA6C();
    U32L func_8001EA78();
    U32L func_8001EA84();
    S32L func_8001EA90();
    S32L func_8001EAAC();
    S32L func_8001EAC8();
    S32L func_8001EAE4();
    S32L func_8001EB00();
    S32L func_8001EB1C();
    S32L func_8001EB38();
    S32L func_8001EB44();
    S32L func_8001EB50();
    u16 func_8001EB5C();
    void func_8001EB68(GolSurfaceFormat* out);
    S32L func_8001EBA0();
    S32L func_8001EBAC();
    S32L func_8001EBB8();
    S32L func_8001EBC4();
};
extern "C" char* strcpy(char* dst, const char* src);
extern "C" char* appendString(char* dst, const char* src);
extern "C" const char kF64OneResultBias[];
extern "C" const char kF64FracToU16Scale[];
extern "C" const char D_800016A4[];
class GolPaletteBase {
  public:
    virtual void vfunc1(ColorRGBA* dst, S32L start, U32L count);
    virtual void vfunc2(ColorRGBA* colors, S32L start, U32L count);
    virtual void vfunc3(u8* dst, S32L index);
    virtual void vfunc4(GolPaletteBase* src);
    virtual void vfunc5();
    virtual U32L vfunc6();
    virtual U32L vfunc7();
    virtual U32L vfunc8();
};
extern ColorRGBA D_80070AF0;
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}
extern "C" {
void imgSetupConvert(void*,GolSurfaceFormat*,u8*); void imgBuildPalette(void*,GolPaletteBase*,u8*); void imgConvertRow(void*,u8*,u8*,GolSurfaceFormat*); void imgReplicateRowX(void*,u8*,S32L,S32L,S32L);
}

/* Averages each 2x2 block of source pixels (two source rows, four pixels each) into one 16-bit * output pixel. In keyed mode a block whose four pixels all equal the transparent color is written * as img->unkA0 instead. */ extern "C" void downsampleRowPair16(GolImgFile* img, u8* row0, u8* row1, u16* out) {
    U32L quad[4];
    U32L red, green, blue;
    U32L sumRed, sumGreen, sumBlue, sumAlpha;
    U32L i;
    u16* outEnd = out + (img->unk40 >> 1);
    if (img->unk94 != 0) {
        while (out < outEnd) {
            U32L byteVal;
            quad[0] = *row0;
            row0 += img->unk6C & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 8;
            row0 += (img->unk6C >> 1) & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 16;
            row0 += (img->unk6C >> 2) & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 24;
            row0 += (img->unk6C >> 3) & 1;
            quad[1] = *row0;
            row0 += img->unk6C & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 8;
            row0 += (img->unk6C >> 1) & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 16;
            row0 += (img->unk6C >> 2) & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 24;
            row0 += (img->unk6C >> 3) & 1;
            quad[2] = *row1;
            row1 += img->unk6C & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 8;
            row1 += (img->unk6C >> 1) & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 16;
            row1 += (img->unk6C >> 2) & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 24;
            row1 += (img->unk6C >> 3) & 1;
            quad[3] = *row1;
            row1 += img->unk6C & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 8;
            row1 += (img->unk6C >> 1) & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 16;
            row1 += (img->unk6C >> 2) & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 24;
            row1 += (img->unk6C >> 3) & 1;
            sumRed = 0;
            sumGreen = 0;
            sumBlue = 0;
            for (i = 0; i < 4; i++) {
                GolSurfaceFormat* fmt = &img->pixelFormat;
                U32L redMask = fmt->maskRed;
                red = quad[i] & redMask;
                green = quad[i] & fmt->maskGreen;
                blue = quad[i] & fmt->maskBlue;
                red >>= img->unk74;
                green >>= img->unk78;
                blue >>= img->unk7C;
                if (red == img->unk98 && green == img->unk99 && blue == img->unk9A) {
                    break;
                }
                sumRed += red;
                sumGreen += green;
                sumBlue += blue;
            }
            if (i < 4) {
                *out = img->unkA0;
            } else {
                quad[0] = (sumRed >>= 2) << img->unk84;
                quad[0] |= (sumGreen >>= 2) << img->unk88;
                quad[0] |= (sumBlue >>= 2) << img->unk8C;
                quad[0] |= img->unk70;
                *out = quad[0];
            }
            out++;
        }
    } else {
        while (out < outEnd) {
            U32L byteVal;
            quad[0] = *row0;
            row0 += img->unk6C & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 8;
            row0 += (img->unk6C >> 1) & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 16;
            row0 += (img->unk6C >> 2) & 1;
            byteVal = *row0;
            quad[0] |= byteVal << 24;
            row0 += (img->unk6C >> 3) & 1;
            quad[1] = *row0;
            row0 += img->unk6C & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 8;
            row0 += (img->unk6C >> 1) & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 16;
            row0 += (img->unk6C >> 2) & 1;
            byteVal = *row0;
            quad[1] |= byteVal << 24;
            row0 += (img->unk6C >> 3) & 1;
            quad[2] = *row1;
            row1 += img->unk6C & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 8;
            row1 += (img->unk6C >> 1) & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 16;
            row1 += (img->unk6C >> 2) & 1;
            byteVal = *row1;
            quad[2] |= byteVal << 24;
            row1 += (img->unk6C >> 3) & 1;
            quad[3] = *row1;
            row1 += img->unk6C & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 8;
            row1 += (img->unk6C >> 1) & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 16;
            row1 += (img->unk6C >> 2) & 1;
            byteVal = *row1;
            quad[3] |= byteVal << 24;
            row1 += (img->unk6C >> 3) & 1;
            sumRed = 0;
            sumGreen = 0;
            sumBlue = 0;
            sumAlpha = 0;
            for (i = 0; i < 4; i++) {
                GolSurfaceFormat* fmt = &img->pixelFormat;
                red = quad[i] & fmt->maskRed;
                green = quad[i] & fmt->maskGreen;
                blue = quad[i] & fmt->maskBlue;
                U32L alphaVal = quad[i] & fmt->maskAlpha;
                red >>= img->unk74;
                green >>= img->unk78;
                blue >>= img->unk7C;
                alphaVal >>= img->unk80;
                sumRed += red;
                sumGreen += green;
                sumBlue += blue;
                sumAlpha += alphaVal;
            }
            quad[0] = (sumRed >>= 2) << img->unk84;
            quad[0] |= (sumGreen >>= 2) << img->unk88;
            quad[0] |= (sumBlue >>= 2) << img->unk8C;
            quad[0] |= (sumAlpha >>= 2) << img->unk90;
            *out = quad[0];
            out++;
        }
    }
}
