typedef struct { s32 x; } GolStream;
void golStreamClose(GolStream*);
void freeMemBlock(void*);
typedef struct { char pad[0xC]; void* buffer; GolStream stream; } GolImgFile;
/* Closes the image file's stream and frees its buffer if one is allocated. */
void closeGolImgFile(GolImgFile* img) {
    golStreamClose(&img->stream);
    if (img->buffer != 0) {
        freeMemBlock(img->buffer);
        img->buffer = 0;
    }
}
