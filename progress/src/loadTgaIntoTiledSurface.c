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
struct TiledSurface;
struct GolTgaFile : public GolImgFile {
                S32L idLength;
                S32L colorMapType;
                S32L imageType;
                S32L colorMapStart;
                S32L colorMapLength;
                S32L colorMapBitDepth;
                S32L xOrigin;
                S32L yOrigin;
                S32L imageDescriptor;
                S32L dataOffset;
                S32L dataSize;
    GolTgaFile();
    void vfunc1() ;
    void vfunc3(const char* filename) ;
    const char* vfunc5() ;
    void vfunc6(GolSurface* dstSurface, S32L flipFlag, u8* transColor) ;
    void vfunc7(TiledSurface* dstSurface, S32L flipFlag, u8* transColor) ;
    void vfunc8(u8* dst) ;
    void vfunc9(u8* srcBuffer, GolSurface* dstSurface, S32L flipFlag, u8* transColor) ;
    void decompressTgaRle(u8* src, u8* dst);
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
extern "C" int memcmp(const void*, const void*, unsigned);
static inline void tileDims(TiledSurface* ts, U32L row, U32L col, S32L* w, S32L* h) {
    *w = ts->tileWidths[row];
    *h = ts->tileHeights[col];
}
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}
extern "C" {
void imgSetupConvert(void*,GolSurfaceFormat*,u8*); void imgBuildPalette(void*,GolPaletteBase*,u8*); void imgConvertRow(void*,u8*,u8*,GolSurfaceFormat*); void imgReplicateRowX(void*,u8*,S32L,S32L,S32L);
}
extern "C" {S32L expectToken(void*,...); S32L readInt(void*,...); S32L readArrayCount(void*,...); void decodeTgaRle(void*,...); void clearMaterialState(void*,...); void* findListEntryByName(void*,...); void layoutFontGlyphs(void*,...); void layoutGlyphAtlas(void*,...); void blitFontGlyphs(void*,...);}

/* Decodes a TGA file one row at a time and writes its pixels into the tiles of a tiled surface; flipFlag == 0 walks the rows bottom-up. */ extern "C" void loadTgaIntoTiledSurface(GolTgaFile* tga, TiledSurface* dstSurface, S32L flipFlag, u8* transColor) {
    GolSurfaceFormat pixelFormat;
    S32L lockPitch;
    S32L blockW;
    S32L blockH;
    S32L bytesRead;
    S32L tileWidth;
    S32L tileHeight;
    U32L srcRow;
    S32L fileOffset;
    S32L* pitchTable;
    u8** pixelPtrTable;
    u8* rawRowBuf;
    u8* convertedRowBuf;
    S32L bytesPerPixel;
    S32L destRow;
    U32L tileCol;
    S32L rowStep;
    S32L unsetRow;
    u8* decodedRowBuf;

    U32L r;
    U32L c;

    U32L dstDim;
    U32L srcDim;
    S32L needAssert = ((dstDim = dstSurface->totalHeight), (srcDim = tga->unk44), srcDim != dstDim) ||
                     ((dstDim = dstSurface->totalWidth), (srcDim = tga->unk40), srcDim != dstDim);
    if (needAssert) {
        fatalError(D_8003DA38,0,0,0);
    }

    GolSurfaceFormat* pixelFormatPtr = &pixelFormat;
    pixelFormat = dstSurface->vfunc8(0, 0)->hdr;

    imgSetupConvert(tga, pixelFormatPtr, transColor);

    if (pixelFormatPtr->paletteMask != 0) {
        if (tga->unk68 != 0) {
            for (r = 0; r < dstSurface->rowCount; r++) {
                for (c = 0; c < dstSurface->colCount; c++) {
                    GolSurface* tile = dstSurface->vfunc8(r, c);
                    imgBuildPalette(tga, tile->vfunc8(), transColor);
                }
            }
        }
    }

    pixelPtrTable = new u8*[dstSurface->rowCount * dstSurface->colCount];
    if (pixelPtrTable == 0) {
        fatalError(D_8003DA38,0,0,0);
    }
    pitchTable = (S32L*)allocMemBlock((dstSurface->rowCount * dstSurface->colCount) * sizeof(S32L));
    if (pitchTable == 0) {
        fatalError(D_8003DA38,0,0,0);
    }

    r = 0;
    while (r < dstSurface->rowCount) {
        c = 0;
        while (c < dstSurface->colCount) {
            GolSurface* tile = dstSurface->vfunc8(r, c);
            tile->vfunc2(&pixelPtrTable[r * dstSurface->colCount + c], &lockPitch, 3);
            pitchTable[r * dstSurface->colCount + c] = lockPitch;
            c++;
        }
        r++;
    }

    fileOffset = tga->dataOffset;

    rawRowBuf = (u8*)allocMemBlock((tga->unk48 + 2) * sizeof(u8));
    if (rawRowBuf == 0) {
        fatalError(D_8003DA38,0,0,0);
    }

    convertedRowBuf = (u8*)allocMemBlock(((tga->unk48 + 2) * 4) * sizeof(u8));
    if (convertedRowBuf == 0) {
        fatalError(D_8003DA38,0,0,0);
    }

    if (tga->imageType >= 9) {
        decodedRowBuf = (u8*)allocMemBlock((tga->unk48 + 2) * sizeof(u8));
        if (decodedRowBuf == 0) {
            fatalError(D_8003DA38,0,0,0);
        }
    } else {
        decodedRowBuf = rawRowBuf;
    }

    destRow = 0;
    tileCol = destRow;
    bytesPerPixel = pixelFormat.bitDepth >> 3;

    rowStep = 1;

    if (flipFlag == 0) {
        rowStep = -1;
        S32L totalH = 0;
        c = 0;
        tileCol = dstSurface->colCount - 1;
        while (c < dstSurface->colCount) {
            tileDims(dstSurface, 0, c, &blockW, &blockH);
            c++;
            totalH += blockH;
        }
        destRow = (dstSurface->totalHeight - (totalH - blockH)) - 1;
    }

    srcRow = 0;
    unsetRow = 0x7FFFFFFF;

    while (srcRow < tga->unk44) {
        if (tga->file.readAt(fileOffset, rawRowBuf, tga->unk48, &bytesRead) != 0) {
            for (r = 0; r < dstSurface->rowCount; r++) {
                for (c = 0; c < dstSurface->colCount; c++) {
                    GolSurface* tile = dstSurface->vfunc8(r, c);
                    tile->vfunc3();
                }
            }
            fatalError(D_8003DA38,0,0,0);
        }

        if (tga->imageType >= 9) {
            decodeTgaRle(tga, rawRowBuf, decodedRowBuf);
        }

        imgConvertRow(tga, decodedRowBuf, convertedRowBuf, &pixelFormat);

        U32L xAccum = 0;
        U32L tileRow = 0;
        tileHeight = 0;

        while (tileRow < dstSurface->rowCount) {
            tileDims(dstSurface, tileRow, tileCol, &tileWidth, &tileHeight);

            if (destRow == unsetRow) {
                destRow = tileHeight - 1;
            }

            U32L nPix = tileWidth * bytesPerPixel;
            U32L nPixEnd = nPix + xAccum;
            U32L maxPix = tga->unk40 * bytesPerPixel;
            if (maxPix < nPixEnd) {
                nPix = maxPix - xAccum;
            }

            U32L ti = tileRow * dstSurface->colCount + tileCol;
            u8* pixPtr = pixelPtrTable[ti];
            S32L pitch = pitchTable[ti];
            memcpy(pixPtr + pitch * destRow, convertedRowBuf + xAccum, nPix);
            xAccum += nPix;
            tileRow++;
        }

        fileOffset += bytesRead;
        destRow += rowStep;
        if (destRow == tileHeight) {
            destRow = 0;
            tileCol++;
        } else if (destRow == -1) {
            destRow = 0x7FFFFFFF;
            tileCol--;
        }
        srcRow++;
    }

    if (rawRowBuf != 0) {
        if (rawRowBuf != 0) freeMemBlock(rawRowBuf);
    }
    if (convertedRowBuf != 0) {
        if (convertedRowBuf != 0) freeMemBlock(convertedRowBuf);
    }
    if (pixelPtrTable != 0) {
        if (pixelPtrTable != 0) freeMemBlock(pixelPtrTable);
    }
    if (pitchTable != 0) {
        if (pitchTable != 0) freeMemBlock(pitchTable);
    }

    if (tga->imageType >= 9 && decodedRowBuf != 0) {
        if (decodedRowBuf != 0) freeMemBlock(decodedRowBuf);
    }

    for (r = 0; r < dstSurface->rowCount; r++) {
        for (c = 0; c < dstSurface->colCount; c++) {
            GolSurface* tile = dstSurface->vfunc8(r, c);
            tile->vfunc3();
        }
    }

    S32L flags = dstSurface->flags & ~6;
    dstSurface->flags = flags | 8;
    if (!((flags | 8) & 0x30)) {
        dstSurface->flags = flags | 0x18;
    }
}
