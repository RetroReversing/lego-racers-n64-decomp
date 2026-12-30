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

/* Decodes a compressed BMP into a surface: reads each scanline (LZSS-packed chunks), converts it to the surface format, then replicates it for scaling. */ extern "C" void bmpDecodeToSurface(GolBmpFile* const bmp, GolSurface* dst, S32L flipVertical, u8* transColor) {
    S32L carryLen;
    GolSurfaceFormat rowPf;
    S32L bytesRead;
    S32L dstStride;
    u8* dstRow;
    U32L rowIndex;
    S32L rowStep;
    S32L scaleX = 1;
    S32L scaleY = 1;

    S32L outOfBounds = (dst->unk28 < bmp->unk44 || dst->unk26 < bmp->unk40);
    if (outOfBounds) {
        fatalError(D_8003C4D8, 0, 0, 0);
    }

    S32L needScale = (bmp->unk44 != dst->unk28 || bmp->unk40 != dst->unk26);
    if (needScale) {
        scaleX = dst->unk26 / bmp->unk40;
        scaleY = dst->unk28 / bmp->unk44;
    }

    S32L scaledRows = bmp->unk44 * scaleY;
    rowPf = dst->hdr;

    GolSurfaceFormat* pf = &rowPf;
    imgSetupConvert(bmp, pf, transColor);
    if (pf->paletteMask != 0) {
        if (bmp->unk68 != 0) {
            imgBuildPalette(bmp, dst->vfunc8(), transColor);
        }
    }

    dst->vfunc2(&dstRow, &dstStride, 3);
    rowStep = dstStride;
    S32L fileOffset = bmp->unkECC;

    if (bmp->unkED4 == 0x80) {
        u8* carryPtr = 0;
        if (flipVertical != 0) {
            dstRow += (scaledRows - 1) * dstStride;
            rowStep = -dstStride;
        }

        u8* rawBuf = bmp->unk8F0;
        if (rawBuf == 0) {
            fatalError(D_8003C4D8, 0, 0, 0);
        }

        U32L bufSize = bmp->unk48 + 2;
        u8* tmpBuf = (bufSize <= sizeof(bmp->unk5F0)) ? bmp->unk5F0 : (u8*)allocMemBlock((bufSize) * sizeof(u8));
        if (tmpBuf == 0) {
            fatalError(D_8003C4D8, 0, 0, 0);
        }

        S32L scanBytes = bmp->pixelFormat.bitDepth;
        if (scanBytes == 4) {
            scanBytes = (bmp->unk40 + 1) * 4;
        } else {
            scanBytes = scanBytes * bmp->unk40;
        }
        scanBytes >>= 3;

        carryLen = 0;
        rowIndex = 0;

        while (rowIndex < bmp->unk44) {
            if (carryLen < scanBytes) {
                S32L filledBytes;
                if (carryLen != 0) {
                    memcpy(tmpBuf, carryPtr, carryLen);
                    filledBytes = carryLen;
                } else {
                    filledBytes = 0;
                }
                if (filledBytes < scanBytes) {
                    do {
                        if (bmp->file.readAt(fileOffset, rawBuf, 4, &bytesRead) != 0) {
                            dst->vfunc3();
                            fatalError(D_8003C4D8, 0, 0, 0);
                        }
                        carryLen = rawBuf[0] + (rawBuf[1] << 8);
                        S32L compressedSize = rawBuf[2] + (rawBuf[3] << 8);
                        fileOffset += 4;
                        if (compressedSize < carryLen) {
                            carryPtr = &rawBuf[sizeof(bmp->unk8F0) - compressedSize];
                            if (bmp->file.readAt(fileOffset, carryPtr, compressedSize, &bytesRead) != 0) {
                                dst->vfunc3();
                                fatalError(D_8003C4D8, 0, 0, 0);
                            }
                            lzssDecompress(carryPtr, rawBuf);
                        } else {
                            if (bmp->file.readAt(fileOffset, rawBuf, carryLen, &bytesRead) != 0) {
                                dst->vfunc3();
                                fatalError(D_8003C4D8, 0, 0, 0);
                            }
                        }
                        fileOffset += compressedSize;
                        S32L copyBytes = scanBytes - filledBytes;
                        carryPtr = rawBuf;
                        if (carryLen < copyBytes) {
                            copyBytes = carryLen;
                        }
                        memcpy(tmpBuf + filledBytes, carryPtr, copyBytes);
                        carryPtr += copyBytes;
                        filledBytes += copyBytes;
                        carryLen -= copyBytes;
                    } while (filledBytes < scanBytes);
                }
            } else {
                memcpy(tmpBuf, carryPtr, scanBytes);
                carryPtr += scanBytes;
                carryLen -= scanBytes;
            }

            imgConvertRow(bmp, tmpBuf, dstRow, &rowPf);

            if (scaleX >= 2) {
                imgReplicateRowX(bmp, dstRow, scaleX, dst->unk26, rowPf.bitDepth);
            }

            if (scaleY >= 2) {
                for (S32L i = 1; i < scaleY; i++) {
                    memcpy(dstRow + rowStep, dstRow, dstStride);
                    dstRow += rowStep;
                }
            }

            rowIndex++;
            dstRow += rowStep;
        }

        if (tmpBuf != bmp->unk5F0 && tmpBuf != 0) {
            if (tmpBuf != 0) freeMemBlock(tmpBuf);
        }
    }

    dst->vfunc3();
}
