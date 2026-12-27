#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

s32 sendSyncRequest(void *, void *, u16, s32, void *, void *, s32, void *), sendFileRequest(void *, void *, u16, s32, void *, void *, void *); void setRequestStatus(void *, u32), splitPathToNameAndExt(void *, void *, void *);
/* Splits the path into name and extension, records the request source, and sends it: a sync request when the mode bit is set, otherwise a file request. The reply code is mapped to a status and stored. */
s32 startFileRequest(u8 *o, u8 *q, void *path, s32 z) {
    char ext[8];
    char name[16];
    s32 result;
    splitPathToNameAndExt(path, name, ext);
    PP(o,0x30) = q;
    if (I(q,0)) {
        s32 earlyResult = VCO(q,4,2));
        if (earlyResult) return earlyResult;
    }
    {
        u8 *reqBuf = PP(o,0x30);
        s32 mode = I(o,0);
        u8 *conn = PP(reqBuf,8);
        u8 *handle, *handleCopy, *connCopy;
        mode &= 1;
        handle = PP(conn,4);
        if (mode) {
            do { } while (0);
            connCopy = conn;
            handleCopy = handle;
        } else {
            do { } while (0);
            connCopy = conn;
            handleCopy = handle;
        }
        if (mode) {
            {
                s32 reqType, reqParam;
                reqBuf += 0x10;
                if (o) {
                    reqType = HU(conn,0xA);
                } else {
                    reqType = HU(conn,0xA);
                }
                reqParam = I(conn,0xC);
                result = sendSyncRequest(handleCopy, reqBuf, reqType, reqParam, name, ext, z, o + 0x34);
            }
            if (result == 7) return 0x17;
            if (result == 8) return 0x16;
            if (result == 9) return 0xA;
        } else {
            {
                s32 reqType, reqParam;
                reqBuf += 0x10;
                if (handle == (u8 *)4) {
                    reqType = HU(connCopy,0xA);
                } else {
                    reqType = HU(connCopy,0xA);
                }
                reqParam = I(connCopy,0xC);
                result = sendFileRequest(handleCopy, reqBuf, reqType, reqParam, name, ext, o + 0x34);
            }
            if (result == 5) return 8;
        }
    }
    setRequestStatus(PP(o,0x30), result);
    return I(PP(o,0x30),0);
}
