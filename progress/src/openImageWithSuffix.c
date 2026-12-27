typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
extern char *D_80083DA0; extern char D_8003DA38[]; u32 strlen(const char *); s32 memcmp(const void *, const void *, u32); char *strcpy(char *, const char *); char *appendString(char *, const char *); void openGolImgFile(void *, const char *);
/* Opens an image file, appending the global suffix to its name when the name does not already end with it. */
void openImageWithSuffix(void *image, const char *fileName) { u32 nameLen = strlen(fileName); u32 suffixLen = strlen(D_80083DA0); if (suffixLen >= nameLen || memcmp(fileName + (nameLen - suffixLen), D_80083DA0, suffixLen) != 0) { char *pathBuf = allocMemBlock(nameLen + suffixLen + 1); if (pathBuf == 0) fatalError(D_8003DA38, 0, 0, 0); strcpy(pathBuf, fileName); appendString(pathBuf, D_80083DA0); openGolImgFile(image, pathBuf); if (pathBuf != 0) freeMemBlock(pathBuf); } else openGolImgFile(image, fileName); }
