typedef struct { u8 p[0x14]; u16 paletteMask; } Pf;
typedef struct { u8 p[0x40]; u32 unk40; u32 unk44; s32 unk48; } Img;
extern char D_8003CB18[];
void fatalError(const char *, s32, s32, s32);
void imgSetupConvert(Img *, Pf *, u8 *);
void downsampleTwoRows(Img *, u8 *, u8 *, u8 *);
void downsampleRowPair16(Img *, u8 *, u8 *, u16 *);

/* Halves an image: checks the destination size matches, sets up the conversion, then converts each pair of source rows into one destination row, using the palette path when paletteMask is set and the 16-bit path otherwise. */
void downsampleImageHalf(Img *this, u8 *src, u8 *dst, u32 dstWidth, u32 dstHeight, s32 dstStride, Pf *dstPf, s32 unused, u8 *transColor) {
    u32 halfHeight;
    s32 srcStride2;
    u32 i;
    if ((this->unk44 >> 1) != dstHeight || (this->unk40 >> 1) != dstWidth) {
        fatalError(D_8003CB18, 0, 0, 0);
    }
    imgSetupConvert(this, dstPf, transColor);
    halfHeight = this->unk44 >> 1;
    srcStride2 = this->unk48 << 1;
    if (dstPf->paletteMask != 0) {
        for (i = 0; i < halfHeight; i++) {
            downsampleTwoRows(this, src, src + this->unk48, dst);
            src += srcStride2;
            dst += dstStride;
        }
    } else {
        for (i = 0; i < halfHeight; i++) {
            downsampleRowPair16(this, src, src + this->unk48, (u16 *)dst);
            src += srcStride2;
            dst += dstStride;
        }
    }
}
