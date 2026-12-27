typedef struct { void *a, *b; s32 c, d, e; void *f; } Q;
extern Q gRequestQueue, gReplyQueue, gContQueue, D_800CA150; extern void *D_800CA148[], *D_800CA168[]; extern u8 D_80087370[];
typedef struct { u16 type; u8 status, err; } ST;
typedef struct { char p[0x88]; s32 x88; char p2[0x34]; s32 xc0; char p3[0x24]; u8 pfs[4]; } PL;
typedef struct { s32 a[6]; } PD;
typedef union { struct { void *p; s32 r; } plug; struct { void *p; s32 a, r; } ini; struct { void *p; u16 co; s32 g, n, e, l, f, r; } al; struct { void *p; u16 co; s32 g, n, e, f, r; } fi; struct { void *p; u16 co; s32 g, n, e, r; } de; struct { void *p; s32 no; u8 fl; s32 o, n, b, r; } rw; struct { void *p; void *a, *b; s32 r; } nf; } RQ;
typedef struct { char p[0x28]; s32 x28; char p1[8]; s32 x34; char p2[8]; PL *x40[4]; char p3[8]; s32 x58; s32 x5c[4]; ST x6c[4]; s32 x7c, x80; char p4[0x41b4]; PD x4238[58]; } T;
#define R (*(RQ **)((char *)t + 0x47A8))
void osCreateMesgQueue(Q *, void *, s32); s32 osSetEventMesg(s32, Q *, s32); s32 osContInit(Q *, u8 *, ST *); s32 osRecvMesg(Q *, void *, s32); s32 osSendMesg(Q *, void *, s32);
s32 osContStartQuery(Q *); s32 osContStartReadData(Q *); void osContGetQuery(ST *); void osContGetReadData(PD *); void *memset(void *, int, unsigned);
s32 osMotorInit(Q *, void *, s32); s32 __osMotorAccess(void *, s32); s32 osPfsIsPlug(Q *, void *); s32 osPfsNumFiles(void *, void *, void *); s32 osPfsRepairId(void *);
s32 osPfsAllocateFile(void *, u16, s32, s32, s32, s32, s32); s32 osPfsDeleteFile(void *, u16, s32, s32, s32); s32 osPfsFileState(void *, void *, void *); s32 osPfsFindFile(void *, u16, s32, s32, s32, s32); s32 osPfsFreeBlocks(void *, s32); s32 osPfsInitPak(Q *, void *, s32); s32 osPfsReadWriteFile(void *, s32, u8, s32, s32, s32);
#define SEND osSendMesg(&gReplyQueue, D_80087370, 1); break;

/* Services controller and Controller Pak requests from the game thread: polls the pads,
   starts or stops rumble, and runs Pak file operations, replying on gReplyQueue after each. */
void serviceControllerRequests(T *t) { u8 connected; u16 *reqMsg; s32 i; RQ *req;
osCreateMesgQueue(&D_800CA150, D_800CA168, 1); osCreateMesgQueue(&gContQueue, D_800CA148, 1); osSetEventMesg(5, &gContQueue, 1); osContInit(&gContQueue, &connected, t->x6c);
while (1) { osRecvMesg(&gRequestQueue, &reqMsg, 1);
switch ((s16)(*reqMsg - 1)) {
case 0: if (t->x28) { osContStartQuery(&gContQueue); osRecvMesg(&gContQueue, 0, 1); osContGetQuery(t->x6c); t->x7c = 0;
 for (i = 0; i < 4; i++) if ((t->x6c[i].type & 5) && t->x5c[i] != !(t->x6c[i].err & 0xC)) t->x7c++;
 osContStartReadData(&gContQueue); osRecvMesg(&gContQueue, 0, 1); osContGetReadData(&t->x4238[t->x58]); t->x80 = 1; } break;
case 3: for (i = 0;; i++) { PL *pak; if (!(i < 4)) break; pak = t->x40[i]; if (pak && pak->xc0) { void *pfs = pak->pfs; osMotorInit(&gContQueue, pfs, pak->x88); __osMotorAccess(pfs, 0); __osMotorAccess(pfs, 0); __osMotorAccess(pfs, 0); } } break;
case 6: memset(t->x6c, 0, 16); osContStartQuery(&gContQueue); osRecvMesg(&gContQueue, 0, 1); osContGetQuery(t->x6c); t->x34 = 0;
 for (i = 0; i < 4; i++) { if (!(t->x6c[i].type & 5)) t->x5c[i] = 0; else if ((t->x5c[i] = !(t->x6c[i].err & 0xC))) t->x34++; } SEND
case 9: req = R; req->plug.r = osPfsIsPlug(&gContQueue, req->plug.p); SEND
case 10: req = R; req->ini.r = osPfsInitPak(&gContQueue, req->ini.p, req->ini.a); SEND
case 11: req = R; req->al.r = osPfsAllocateFile(req->al.p, req->al.co, req->al.g, req->al.n, req->al.e, req->al.l, req->al.f); SEND
case 12: req = R; req->fi.r = osPfsFindFile(req->fi.p, req->fi.co, req->fi.g, req->fi.n, req->fi.e, req->fi.f); SEND
case 13: req = R; req->de.r = osPfsDeleteFile(req->de.p, req->de.co, req->de.g, req->de.n, req->de.e); SEND
case 14: req = R; req->rw.r = osPfsReadWriteFile(req->rw.p, req->rw.no, req->rw.fl, req->rw.o, req->rw.n, req->rw.b); SEND
case 15: req = R; req->plug.r = osPfsRepairId(req->plug.p); SEND
case 16: req = R; req->ini.r = osMotorInit(&gContQueue, req->ini.p, req->ini.a); SEND
case 17: req = R; req->ini.r = __osMotorAccess(req->ini.p, 1); SEND
case 18: req = R; req->ini.r = __osMotorAccess(req->ini.p, 0); SEND
case 22: req = R; req->ini.r = __osMotorAccess(req->ini.p, 0); req->ini.r = __osMotorAccess(req->ini.p, 0); req->ini.r = __osMotorAccess(req->ini.p, 0); SEND
case 19: req = R; req->nf.r = osPfsNumFiles(req->nf.p, req->nf.a, req->nf.b); SEND
case 20: req = R; req->nf.r = osPfsFileState(req->nf.p, req->nf.a, req->nf.b); SEND
case 21: req = R; req->ini.r = osPfsFreeBlocks(req->ini.p, req->ini.a); SEND
} } }
