s32 golImgFileInit(void *);
extern char D_8003DAB8[];
typedef struct { char base[0x5AC]; void *vt; char pad[0x5D4 - 0x5B0]; s32 unk5D4; s32 unk5D8; } ExtendedImgFile;

/* Initialises an image file that extends the base GolImgFile: sets its vtable and clears its two trailing fields. */
s32 initExtendedImgFile(void *file) {
    golImgFileInit(file);
    ((ExtendedImgFile *)file)->vt = D_8003DAB8;
    ((ExtendedImgFile *)file)->unk5D8 = 0;
    ((ExtendedImgFile *)file)->unk5D4 = 0;
    return (s32)file;
}
