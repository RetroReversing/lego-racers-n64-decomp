typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { s32 a, b, c, d, e; s16 f; } S;
typedef struct { u8 p0[0x10]; u8 file[0x3C]; S s; u8 p1[0x5A4 - 0x4C - 0x18]; s32 a5A4; s32 a5A8; VT *vt; } O;
s32 openGolStream(void *, const char *, s32, s32);
char *getFileStringEntry(s32);
char *strcpy(char *, const char *);
void appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);
extern char D_8003CB10[], D_8003CB18[];
static __inline__ void clr(S *s) { s->a = 0; s->b = 0; s->c = 0; s->d = 0; s->e = 0; s->f = 0; }
/* Opens the image's file stream by name; on failure reports the error and fatal-errors, otherwise resets the image state. */
void openGolImgFile(O *image, const char *fileName) {
    char message[0x100];
    s32 openError = openGolStream(image->file, fileName, 2, 0x2000);
    if (openError != 0) {
        strcpy(message, getFileStringEntry(openError));
        appendString(message, D_8003CB10);
        appendString(message, fileName);
        fatalError(D_8003CB18, 0, 0, 0);
    }
    clr(&image->s);
    image->a5A4 = 0;
    image->a5A8 = 0;
    image->vt->e[1].f((char *)image + image->vt->e[1].d);
}
