typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
typedef struct { char pad[0x30]; VT *vt; } Archive;
typedef struct { s32 flags, state; s32 fileOffset; s32 z; s32 fileSize; char p[0x10]; u32 archiveIndex; } FileRequest;
extern Archive *gArchiveList; extern u32 gArchiveCount; extern char gFindPathBuf[];
/* Looks for the file named in gFindPathBuf, one archive at a time. On a hit it records the archive index and sets the request state to 3. Returns 8 when there are no archives or the request flags rule them out. */
s32 findFileInArchives(FileRequest *req) { s32 r = 8; u32 i = 0; if (gArchiveList == 0) return r; if (req->flags & 0x45) return 8; for (i = 0; i < gArchiveCount; i++) { r = VC(&gArchiveList[i], vt, 1), gFindPathBuf, &req->fileOffset, &req->fileSize); if (r == 0) { req->archiveIndex = i; req->state = 3; break; } } return r; }
