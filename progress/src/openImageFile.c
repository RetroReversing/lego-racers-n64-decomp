typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { VT *v; } O; typedef struct { char p[0x8c]; O *o; } B;
typedef struct { char p[0x5b0]; char b[0x40]; } T; extern char *D_80082840; extern char D_8003C4D8[]; u32 strlen(const char *); s32 memcmp(const void *, const void *, u32); char *strcpy(char *, const char *); char *appendString(char *, const char *); void openGolImgFile(T *, const char *);

/* Opens an image file by path. If the path doesn't already end with the default extension, appends it. Short names use the object's inline buffer; longer ones come from the heap. */
void openImageFile(T *img, const char *path) { P(img, 0xecc, s32) = 0; P(img, 0xed0, s32) = 0; P(img, 0xed4, s32) = 0; { u32 pathLen = strlen(path); u32 extLen = strlen(D_80082840);
 if (extLen >= pathLen || memcmp(path + (pathLen - extLen), D_80082840, extLen) != 0) { u32 bufLen = pathLen + extLen + 1; char *buf = bufLen <= 0x40 ? img->b : allocMemBlock(bufLen); if (buf == 0) fatalError(D_8003C4D8, 0, 0, 0); strcpy(buf, path); appendString(buf, D_80082840); openGolImgFile(img, buf); if (buf != img->b && buf != 0) freeMemBlock(buf); } else openGolImgFile(img, path); } }
