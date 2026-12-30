typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzss_decompress(u8* src, u8* dest);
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
extern "C" char* strcat(char* dst, const char* src);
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
extern ColorRGBA D_FIX;
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" { extern char D_8003CB18[]; extern ColorRGBA D_FIX;
S32L findOrAddColorIndex(GolImgFile*,ColorRGBA*);
void imgBuildPalette(GolImgFile*,GolPaletteBase*,u8*);
void imgSetupConvert(GolImgFile*,GolSurfaceFormat*,u8*);
void imgConvertRow(GolImgFile*,u8*,u8*,GolSurfaceFormat*);
void copyRow4bppRemapped(GolImgFile*,u8*,u8*);
void convertNibbleRow(GolImgFile*,u8*,u8*);
void convert4bppRow(GolImgFile*,u8*,u8*);
void remapPaletteRow8(GolImgFile*,u8*,u8*);
void imgPaletteRowToPixel8(GolImgFile*,u8*,u8*);
void convertIndexedRow4(GolImgFile*,u8*,u16*);
void imgPaletteRowToRgb(GolImgFile*,u8*,u8*);
void imgPaletteRowToPixel32(GolImgFile*,u8*,U32L*);
void convertPaletteRowTo8(GolImgFile*,u8*,u8*);
void convertPaletteRow(GolImgFile*,u8*,u16*);
void paletteRowToRgb24(GolImgFile*,u8*,u8*);
void convertPaletteRowTo32(GolImgFile*,u8*,U32L*);
void imgConvertRowFormat(GolImgFile*,u8*,u8*);
void convertPixelRow(GolImgFile*,u8*,u16*);
void convertRowToRgb(GolImgFile*,u8*,u8*);
void convertImgPixels(GolImgFile*,u8*,U32L*);
void imgReplicateRowX(GolImgFile*,u8*,S32L,S32L,S32L);
void convertImgToSurface(GolImgFile*,u8*,u8*,U32L,U32L,S32L,GolSurfaceFormat*,GolPaletteBase*,S32L,u8*);
S32L func_8004AE90(GolSurfaceFormat*); }

/* Converts one row of image pixels from the file's pixel format into the destination format. The routine is picked from the source and destination bit depths and whether each side uses a palette. */ extern "C" void imgConvertRow(GolImgFile* img, u8* srcRow, u8* dstRow, GolSurfaceFormat* dstPf) {
    GolSurfaceFormat* srcPf = &img->pixelFormat;
    if (srcPf->paletteMask != 0 && dstPf->paletteMask != 0) {
        if (srcPf->bitDepth == 4) {
            if (dstPf->bitDepth == srcPf->bitDepth) {
                if (img->unk5A4 != 0) {
                    copyRow4bppRemapped(img, srcRow, dstRow);
                } else {
                    convertNibbleRow(img, srcRow, dstRow);
                }
            } else if (dstPf->bitDepth == 8) {
                convert4bppRow(img, srcRow, dstRow);
            }
        } else {
            S32L match = 0;
            if (srcPf->bitDepth == 8) {
                match = dstPf->bitDepth == 8;
            }
            if (match) {
                remapPaletteRow8(img, srcRow, dstRow);
            }
        }
    } else if (srcPf->paletteMask != 0) {
        if (srcPf->bitDepth == 4) {
            switch ((U32L)dstPf->bitDepth) {
                case 8:
                    imgPaletteRowToPixel8(img, srcRow, dstRow);
                    break;
                case 16:
                    convertIndexedRow4(img, srcRow, (u16*)dstRow);
                    break;
                case 24:
                    imgPaletteRowToRgb(img, srcRow, dstRow);
                    break;
                case 32:
                    imgPaletteRowToPixel32(img, srcRow, (U32L*)dstRow);
                    break;
            }
        } else {
            switch ((U32L)dstPf->bitDepth) {
                case 8:
                    convertPaletteRowTo8(img, srcRow, dstRow);
                    break;
                case 16:
                    convertPaletteRow(img, srcRow, (u16*)dstRow);
                    break;
                case 24:
                    paletteRowToRgb24(img, srcRow, dstRow);
                    break;
                case 32:
                    convertPaletteRowTo32(img, srcRow, (U32L*)dstRow);
                    break;
            }
        }
    } else {
        if (srcPf->unk10 != 0 || dstPf->paletteMask != 0) {
            fatalError(D_8003CB18,0,0,0);
        } else {
            switch ((U32L)dstPf->bitDepth) {
                case 8:
                    imgConvertRowFormat(img, srcRow, dstRow);
                    break;
                case 16:
                    convertPixelRow(img, srcRow, (u16*)dstRow);
                    break;
                case 24:
                    convertRowToRgb(img, srcRow, dstRow);
                    break;
                case 32:
                    convertImgPixels(img, srcRow, (U32L*)dstRow);
                    break;
            }
        }
    }
}
