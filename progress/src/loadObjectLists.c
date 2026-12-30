typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { s32 slots[10]; char *name; s32 isBinary; s32 flags; } LoadRequest; typedef struct { s32 slots[10]; } ObjectLists; extern char gObjectErrorFileName[], gObjectBinaryExtension[]; void releaseObjectLists(ObjectLists *, LoadRequest *);
typedef struct { u8 p[0x28]; VE *vt; u8 q[0x62C]; } P; void *allocInMemRegion(u32); P *initDerivedObject(void *); void initBaseObject(P *); void setExtension(P *, char *);
extern VE gObjectReaderVtable[]; static __inline__ P *mk(P *p) { initBaseObject(p); p->vt = gObjectReaderVtable; return p; }
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
void loadPlacedObjects();
void loadGolEntries();
void loadSceneEntryList();
void readEntryList();
void loadPairTable();
void readTokenEntryList();
void loadEntryArray();
void loadLinkedObjects();
void loadSlotObjects();
void parseSlotEntryArray();
void golLoadEntryList();
void loadObjectEntries();
void parseObjectList();

/* Loads one object list file: releases the previous lists, copies the request's slots, opens the reader (binary or text), then dispatches each tagged section to its loader until the stream ends. */
void loadObjectLists(ObjectLists *lists, LoadRequest *req) {
    P *reader;
    u32 tok;

    if (lists->slots[0]) releaseObjectLists(lists, req);
    lists->slots[0] = req->slots[0]; lists->slots[1] = req->slots[1]; lists->slots[2] = req->slots[2]; lists->slots[3] = req->slots[3]; lists->slots[4] = req->slots[4]; lists->slots[5] = req->slots[5]; lists->slots[6] = req->slots[6]; lists->slots[7] = req->slots[7]; lists->slots[8] = req->slots[8]; lists->slots[9] = req->slots[9];
    if (req->isBinary) { reader = initDerivedObject(allocInMemRegion(0x654)); if (!reader) fatalError(gObjectErrorFileName, 0, 0, 0); setExtension(reader, gObjectBinaryExtension); }
    else { reader = mk(allocInMemRegion(0x658)); if (!reader) fatalError(gObjectErrorFileName, 0, 0, 0); }
    reader->vt[17].f((u8 *)reader + reader->vt[17].d, req->name);
    while ((tok = rget((Rd *)reader)) != 0) {
        switch (tok) {
        case 0x2a: loadPlacedObjects(lists, reader, req->flags); break;
        case 0x28: loadGolEntries(lists, reader); break;
        case 0x29: loadSceneEntryList(lists, reader); break;
        case 0x3d: readEntryList(lists, reader, req->flags); break;
        case 0x39: loadPairTable(lists, reader); break;
        case 0x42: readTokenEntryList(lists, reader); break;
        case 0x4b: loadEntryArray(lists, reader); break;
        case 0x52: loadLinkedObjects(lists, reader); break;
        case 0x4d: loadSlotObjects(lists, reader); break;
        case 0x51: parseSlotEntryArray(lists, reader); break;
        case 0x53: golLoadEntryList(lists, reader); break;
        case 0x55: loadObjectEntries(lists, reader, req->flags); break;
        case 0x59: parseObjectList(lists, reader, req->flags); break;
        default: rerr((Rd *)reader, 0); break;
        }
    }
    reader->vt[9].f((u8 *)reader + reader->vt[9].d);
    if (reader) reader->vt[7].f((u8 *)reader + reader->vt[7].d, 3);
}
