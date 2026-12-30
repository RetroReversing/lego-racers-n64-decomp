typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
}
class GolFileSource;
class GolStream {
  public:
               S32L openFlags;
               S32L state;
               U32L fileOffset;
               U32L readCursor;
               U32L fileSize;
               U32L bufferCapacity;
               U32L bufferStart;
               U32L bufferEnd;
               u8* buffer;
               S32L archiveIndex;
    GolStream();
    virtual S32L rawOpen(const char*) = 0;
    virtual S32L rawClose() = 0;
    virtual S32L seek(U32L) = 0;
    virtual S32L rawRead(void*, S32L, S32L*) = 0;
    virtual S32L rawWrite(void* buf, S32L len);
    virtual S32L sync();
    virtual ~GolStream();
    virtual S32L open(const char*, S32L, S32L);
    virtual S32L close();
    virtual S32L readAt(U32L, void*, U32L, S32L*);
    virtual S32L read(u8*, S32L);
    virtual S32L writeAt(S32L pos, void* buf, S32L len);
    virtual S32L writeLine(void* buf, S32L len);
    virtual S32L flush();
};
class GolStringTable {
  public:
               u8 loaded;
               u16* data;
               u16* indices;
               u16 count;
    virtual ~GolStringTable();
    virtual S32L cleanup();
    virtual S32L load(const char* filename);
    virtual void freeBuffers();
    GolStringTable();
    u16 find(u16* key);
    u16* getEntry(u16 index);
    S32L init();
    u16 getCount();
    u8 isLoaded();
};
extern "C" {
extern S32L gCodeMemRegion;
void popMemRegion(void);
void pushMemRegion(S32L);
}
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" {
extern char D_8003C4D8[], D_8003CE30[], kEmptyFileName[], kEmptyFatalMsg[], D_8003D208[], D_8003DA38[], kEmptyString[];
}
extern "C" S32L openGolStream(void*, const char*, S32L, S32L);
extern "C" void destroyGolStreamBase(void*, S32L);
extern "C" { void initStreamObject(void*); extern char streamFwVtbl[]; }
struct FW { U32L a[10]; void *vt; U32L b; FW() { initStreamObject(this); vt = streamFwVtbl; } ~FW() { destroyGolStreamBase(this, 2); } };

/* Loads a string table from a file: a u16 entry count, a table of u16 indices, then a u16 data block. Returns 1 on success, 0 on a read error. */
extern "C" S32L loadStringTable(GolStringTable* t, const char* filename) {
    u8 buf[2];
    FW file;
    S32L bytesRead;
    S32L offset;
    u16 dataCount;
    S32L i;
    u16 value;

    if (t->indices) {
        t->freeBuffers();
    }

    if (openGolStream(&file, filename, 2, 0)) {
        return 0;
    }
    if (((GolStream*)&file)->GolStream::readAt(0, buf, 2, &bytesRead) || bytesRead != 2) {
        return 0;
    }

    offset = 2;
    t->count = buf[0] + (buf[1] << 8);

    if (((GolStream*)&file)->GolStream::readAt(offset, buf, offset, &bytesRead)) {
        return 0;
    }
    if (bytesRead != offset) {
        return 0;
    }

    dataCount = buf[0] | (buf[1] << 8);

    pushMemRegion(gCodeMemRegion);
    t->indices = (u16*)allocMemBlock((t->count) * sizeof(u16));
    t->data = (u16*)allocMemBlock((dataCount) * sizeof(u16));
    popMemRegion();

    offset = 4;

    if (t->indices == 0 || t->data == 0) {
        fatalError(kEmptyFatalMsg,0,0,0);
    }

    if (((GolStream*)&file)->GolStream::readAt(offset, t->indices, t->count * 2, &bytesRead)) {
        return 0;
    }

    offset += bytesRead;

    u8* ptr = (u8*)t->indices;
    for (i = 0; i < t->count; i++) {
        value = ptr[0] + (ptr[1] << 8);
        t->indices[i] = value;
        ptr += 2;
    }

    if (((GolStream*)&file)->GolStream::readAt(offset, t->data, dataCount * 2, &bytesRead)) {
        return 0;
    }

    ((GolStream*)&file)->GolStream::close();

    ptr = (u8*)t->data;
    for (i = 0; i < dataCount;) {
        value = ptr[0] + (ptr[1] << 8);
        ptr += 2;
        t->data[i++] = value;
    }

    return 1;
}
