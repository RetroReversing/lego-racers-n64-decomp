#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
s32 sendFileRequest(s32, void *, s32, s32, void *, void *, void *);
void setRequestStatus(void *, s32);
void splitPathToNameAndExt(s32, void *, void *);

/* Starts loading the file named by path into the request at s; records the status and returns the request's field at offset 0. */
s32 requestFileLoad(void *s, s32 path) {
    s32 extBuf[2], nameBuf[4], resultBuf[2];
    void *q;
    s32 result, handle, length;
    s32 size;
    splitPathToNameAndExt(path, nameBuf, extBuf);
    q = F(void *, s, 8);
    handle = I(q, 4);
    size = F(u16, q, 0xa);
    length = I(q, 0xc);
    result = sendFileRequest(handle, (char *)s + 0x10, size, length, nameBuf, extBuf, resultBuf);
    if (result == 5) return 8;
    setRequestStatus(s, result);
    return I(s, 0);
}
