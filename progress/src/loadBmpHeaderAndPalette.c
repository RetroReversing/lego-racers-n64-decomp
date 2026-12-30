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

struct GolSurface;
class GolPaletteBase;
struct TiledSurface;
struct GolBmpFile : public GolImgFile {
                char pathBuf[0x40];
                u8 unk5F0[0x300];
                u8 unk8F0[0x5DC];
                S32L unkECC;
                S32L unkED0;
                S32L unkED4;
    GolBmpFile();
    void vfunc1() ;
    void vfunc3(const char* filename) ;
    const char* vfunc5() ;
    void vfunc6(GolSurface* dstSurface, S32L flipFlag, u8* transColor) ;
    void vfunc7(TiledSurface* dstSurface, S32L flipFlag, u8* transColor) ;
    void vfunc8(u8* dst) ;
    void vfunc9(u8* srcBuffer, GolSurface* dstSurface, S32L flipFlag, u8* transColor) ;
};
class GolSurface;
struct TiledSurface {
               S32L* tileWidths;
               S32L* tileHeights;
               u8 unk8[0x20];
               U32L rowCount;
               U32L colCount;
               S32L totalWidth;
               S32L totalHeight;
               S32L flags;
               u8 unk3C[0x10];
    virtual ~TiledSurface() = 0;
    virtual void vfunc2() = 0;
    virtual void vfunc3() = 0;
    virtual void vfunc4() = 0;
    virtual void vfunc5() = 0;
    virtual void vfunc6() = 0;
    virtual void vfunc7() = 0;
    virtual GolSurface* vfunc8(S32L row, S32L col) = 0;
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
extern "C" char* strcpy(char*, const char*);
extern "C" char* appendString(char*, const char*);
extern "C" unsigned strlen(const char*);
extern "C" int sprintf(char*, const char*, ...);
static inline void tileDims(TiledSurface* ts, U32L row, U32L col, S32L* w, S32L* h) {
    *w = ts->tileWidths[row];
    *h = ts->tileHeights[col];
}
struct BmpHeader {
               u16 sig;
               u16 pad;
               U32L fileSize;
               u16 reserved1;
               u16 reserved2;
               U32L dataOffset;
               u8 fileHdr[16];
               u8 dibHdr[0x40];
};
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}
extern "C" {
void imgSetupConvert(void*,GolSurfaceFormat*,u8*); void imgBuildPalette(void*,GolPaletteBase*,u8*); void imgConvertRow(void*,u8*,u8*,GolSurfaceFormat*); void imgReplicateRowX(void*,u8*,S32L,S32L,S32L);
}

/* Reads a BMP file header, DIB header and palette (OS/2 core, Windows info and OS/2 v2 variants), then sets the pixel format from the bit depth. */ extern "C" void loadBmpHeaderAndPalette(GolBmpFile* t) {
    BmpHeader bmp;

    S32L dummy;

    S32L compression = 0;
    U32L bitsPerPixel = 0;
    U32L planes;
    U32L shift;
    S32L fileOffset = 0;
    u8* palBuf;
    u8* p;
    U32L i;

    if (t->file.readAt(0, bmp.fileHdr, 0xE, &dummy) != 0) {
        fatalError(D_8003C4D8,0,0,0);
    }

    p = bmp.fileHdr;
    bmp.sig = p[0] + (p[1] << 8);
    if (bmp.sig != 0x4D42) {
        bitsPerPixel = p[0] & 0x3C;
        if (bitsPerPixel != 4 && bitsPerPixel != 8 && bitsPerPixel != 0x18 && bitsPerPixel != 0x20) {
            fatalError(D_8003C4D8,0,0,0);
        }
        if (bitsPerPixel >= 9) {
            t->unk68 = 0;
        } else if (p[0] & 0x80) {
            t->unk68 = 0;
        } else {
            t->unk68 = p[1] + 1;
        }
        p += 2;
        t->unk40 = p[0] + (p[1] << 8);
        p += 2;
        fileOffset += 6;
        t->unk44 = p[0] + (p[1] << 8);

        if (bitsPerPixel < 9) {
            i = t->unk68 * 3;
            palBuf = (i <= sizeof(t->unk5F0)) ? t->unk5F0 : (u8*)allocMemBlock((i) * sizeof(u8));
            if (palBuf == 0) {
                fatalError(D_8003C4D8,0,0,0);
            }
            if (t->file.readAt(fileOffset, palBuf, i, &dummy) != 0) {
                fatalError(D_8003C4D8,0,0,0);
            }
            fileOffset += i;
            p = palBuf;
            for (i = 0; i < t->unk68; i++) {
                t->palette[i].b = *p++;
                t->palette[i].g = *p++;
                t->palette[i].r = *p++;
                t->palette[i].a = 0xFF;
            }
            if (palBuf != t->unk5F0 && palBuf != 0) {
                if (palBuf != 0) freeMemBlock(palBuf);
            }
        }

        U32L stride = (((t->unk40 * bitsPerPixel) + 0x1F) & ~0x1F) >> 3;
        t->unkECC = fileOffset;
        t->unk48 = stride;
        t->unkED4 = 0x80;
        t->unkED0 = stride * t->unk44;
    } else {
        p += 2;
        bmp.fileSize = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
        p += 8;
        bmp.reserved1 = bmp.fileHdr[6] + (bmp.fileHdr[7] << 8);
        bmp.reserved2 = bmp.fileHdr[8] + (bmp.fileHdr[9] << 8);
        bmp.dataOffset = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
        t->unkECC = bmp.dataOffset;

        if (t->file.readAt(0xE, bmp.dibHdr, 0x40, &dummy) != 0) {
            fatalError(D_8003C4D8,0,0,0);
        }

        p = bmp.dibHdr;
        U32L biSize = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
        fileOffset = biSize + 0xE;
        p += 4;

        if (biSize == 0xC) {
            // BITMAPCOREHEADER
            t->unk40 = p[0] + (p[1] << 8);
            t->unk44 = bmp.dibHdr[6] + (bmp.dibHdr[7] << 8);
            U32L planesHi = bmp.dibHdr[9];
            U32L bitsHi = bmp.dibHdr[11];
            t->unk68 = 0;
            planes = bmp.dibHdr[8] + (planesHi << 8);
            bitsPerPixel = bmp.dibHdr[10] + (bitsHi << 8);
            shift = planes * bitsPerPixel;

            if (bitsPerPixel < 9) {
                U32L palCount = 1 << shift;
                t->unk68 = palCount;
                if (palCount >= 0x101) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                U32L palSize = t->unk68 * 3;
                palBuf = (palSize <= sizeof(t->unk5F0)) ? t->unk5F0 : (u8*)allocMemBlock((palSize) * sizeof(u8));
                if (palBuf == 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                if (t->file.readAt(fileOffset, palBuf, t->unk68 * 3, &dummy) != 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                p = palBuf;
                for (i = 0; i < t->unk68; i++) {
                    t->palette[i].b = *p++;
                    t->palette[i].g = *p++;
                    t->palette[i].r = *p++;
                    t->palette[i].a = 0xFF;
                }
                if (palBuf != t->unk5F0 && palBuf != 0) {
                    if (palBuf != 0) freeMemBlock(palBuf);
                }
                U32L palCnt = t->unk68;
                if (palCnt < 0x100) {
                    memset(t->palette + palCnt, 0, (0x100 - palCnt) * 4);
                }
            }

            U32L stride = (((t->unk40 * bitsPerPixel) + 0x1F) & ~0x1F) >> 3;
            t->unk48 = stride;
            t->unkED0 = stride * t->unk44;
        } else if (biSize == 0x28) {
            // BITMAPINFOHEADER
            t->unk40 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 4;
            t->unk44 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 8;
            planes = bmp.dibHdr[12] + (bmp.dibHdr[13] << 8);
            bitsPerPixel = bmp.dibHdr[14] + (bmp.dibHdr[15] << 8);
            compression = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 4;
            t->unkED0 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 12;
            U32L paletteCount = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            t->unk68 = paletteCount;

            if (bitsPerPixel < 9) {
                shift = planes * bitsPerPixel;
                if (paletteCount == 0) {
                    t->unk68 = 1 << shift;
                }
                U32L palSize = t->unk68 * 4;
                palBuf = (palSize <= sizeof(t->unk5F0)) ? t->unk5F0 : (u8*)allocMemBlock((palSize) * sizeof(u8));
                if (palBuf == 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                if (t->file.readAt(fileOffset, palBuf, t->unk68 * 4, &dummy) != 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                p = palBuf;
                for (i = 0; i < t->unk68; i++) {
                    t->palette[i].b = *p++;
                    t->palette[i].g = *p++;
                    t->palette[i].r = *p;
                    p += 2;
                    t->palette[i].a = 0xFF;
                }
                if (palBuf != t->unk5F0 && palBuf != 0) {
                    if (palBuf != 0) freeMemBlock(palBuf);
                }
                U32L palCnt = t->unk68;
                if (palCnt < 0x100) {
                    memset(t->palette + palCnt, 0, (0x100 - palCnt) * 4);
                }
            }

            t->unk48 = (((t->unk40 * bitsPerPixel) + 0x1F) & ~0x1F) >> 3;
        } else if (biSize == 0x40) {
            // OS/2 v2 BMP
            t->unk40 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 4;
            t->unk44 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 8;
            planes = bmp.dibHdr[12] + (bmp.dibHdr[13] << 8);
            bitsPerPixel = bmp.dibHdr[14] + (bmp.dibHdr[15] << 8);
            compression = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 4;
            t->unkED0 = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            p += 12;
            U32L paletteCount = p[0] + (p[1] << 8) + (p[2] << 16) + (p[3] << 24);
            t->unk68 = paletteCount;

            if (bitsPerPixel < 9) {
                shift = planes * bitsPerPixel;
                if (paletteCount == 0) {
                    t->unk68 = 1 << shift;
                }
                // NOTE: allocates t->unk68*3 but reads t->unk68*4 (original code bug)
                U32L palSize = t->unk68 * 3;
                palBuf = (palSize <= sizeof(t->unk5F0)) ? t->unk5F0 : (u8*)allocMemBlock((palSize) * sizeof(u8));
                if (palBuf == 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                if (t->file.readAt(fileOffset, palBuf, t->unk68 * 4, &dummy) != 0) {
                    fatalError(D_8003C4D8,0,0,0);
                }
                p = palBuf;
                for (i = 0; i < t->unk68; i++) {
                    t->palette[i].b = *p++;
                    t->palette[i].g = *p++;
                    t->palette[i].r = *p;
                    p += 2;
                    t->palette[i].a = 0xFF;
                }
                if (palBuf != t->unk5F0 && palBuf != 0) {
                    if (palBuf != 0) freeMemBlock(palBuf);
                }
                U32L palCnt = t->unk68;
                if (palCnt < 0x100) {
                    memset(t->palette + palCnt, 0, (0x100 - palCnt) * 4);
                }
            }

            t->unk48 = (((t->unk40 * bitsPerPixel) + 0x1F) & ~0x1F) >> 3;
        }

        t->unkED4 = compression;
        if (compression != 0) {
            fatalError(D_8003C4D8,0,0,0);
        }
    }
    switch (bitsPerPixel) {
        case 4: {
            GolSurfaceFormat* pf = &t->pixelFormat;
            pf->paletteMask = 0xF;
            pf->bitDepth = 4;
            break;
        }
        case 8: {
            GolSurfaceFormat* pf = &t->pixelFormat;
            pf->paletteMask = 0xFF;
            pf->bitDepth = 8;
            break;
        }
        case 16: {
            GolSurfaceFormat* pf = &t->pixelFormat;
            pf->maskRed = 0x7C00;
            pf->maskGreen = 0x3E0;
            pf->maskBlue = 0x1F;
            pf->bitDepth = 0x10;
            break;
        }
        case 24: {
            GolSurfaceFormat* pf = &t->pixelFormat;
            pf->maskRed = 0xFF0000;
            pf->maskGreen = 0xFF00;
            pf->maskBlue = 0xFF;
            pf->bitDepth = 0x18;
            break;
        }
        case 32: {
            GolSurfaceFormat* pf = &t->pixelFormat;
            pf->maskRed = 0xFF0000;
            pf->maskGreen = 0xFF00;
            pf->maskBlue = 0xFF;
            pf->maskAlpha = 0xFF000000;
            pf->bitDepth = 0x20;
            break;
        }
        default:
            fatalError(D_8003C4D8,0,0,0);
            break;
    }
}

