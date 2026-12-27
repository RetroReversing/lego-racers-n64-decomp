typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef struct { U32L a[8]; } OSPfsState;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
class GolFileSource;
typedef struct { U32L a[29]; } OSPiHandle;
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
    static S32L findFile(const char*);
    static void buildPath(const char*, const char*);
    void setBuffer(S32L, S32L, u8*);
    static void setSectorSize(S32L);
    static void resetAllBuffers();
    static void addSearchPath(const char*);
    static void clearSearchPaths();
    static S32L isAbsolutePath(const char*);
    static void toUpperCase(char*);
    static char* errorMessage(S32L);
    static void setCurrentDir(const char*);
    static char* getCurrentDir();
    static U32L getSearchPathCount();
    static char* getSearchPath(S32L);
    static U32L getArchiveCount();
    static GolFileSource* getArchives();
    static void setArchives(GolFileSource*, U32L);
    void reset();
    void init();
    S32L locateInArchives();
    S32L getFileSize();
    S32L isDirty();
    S32L isBuffered();
    S32L isArchiveMode() { return this->state & 2; }
    S32L isCreateMode() { return this->openFlags & 4; }
    S32L isReadMode() { return this->openFlags & 2; }
    S32L isSequentialMode() { return this->openFlags & 8; }
    S32L isOpen() { return this->state & 1; }
    void resetBufferRange();
};
class RomFile : public GolStream {
  public:
               U32L unk2C;
    RomFile();
    virtual S32L rawOpen(const char*);
    virtual S32L rawClose();
    virtual S32L seek(U32L);
    virtual S32L rawRead(void*, S32L, S32L*);
    virtual ~RomFile();
    virtual S32L rawReadAsync(void*, S32L, S32L*);
    virtual S32L rawReadWait();
    static S32L func_80048A30();
    S32L func_80048A40(S32L, S32L, S32L, S32L);
    static S32L func_80048D58(char* path);
};
class File : public RomFile {};
struct HeapBlock {
               U32L id : 6;
               U32L used : 1;
               U32L size : 25;
               HeapBlock* prevPhys;
               HeapBlock* nextFree;
               HeapBlock* prevFree;
    void setUsed(U32L value) {
        used = value;
    }
    U32L getUsed() {
        return used;
    }
};
struct Heap {
               u8* base;
               U32L size;
               U32L used;
               U32L alignShift;
               U32L id;
               HeapBlock* freeList;
    Heap();
    void* alloc(U32L reqSize);
    void free(void* ptr);
    S32L freeBlockCount();
    U32L maxFreeBlockSize();
    void reset();
    void init();
    void bind(u8* base, U32L size, U32L id, U32L alignShift);
    U32L getSize() {
        return size;
    }
    u8* getBase() {
        return base;
    }
    u8* getEnd() {
        return base + size;
    }
};
struct FreeRegion {
               S32L size;
               FreeRegion* next;
               FreeRegion* prev;
};
struct HeapPool {
                u8* base;
                U32L usableSize;
                FreeRegion* freeList;
                Heap heaps[16];
                U32L idCounter;
                U32L ids[16];
                U32L used[16];
    HeapPool();
    S32L alloc(S32L size, U32L alignShift);
    void free(S32L idx);
    U32L maxFreeSize();
    void bumpId(S32L idx);
    void mergeIds(S32L idxA, S32L idxB);
    void freePtr(void* ptr);
    void* allocFrom(S32L idx, U32L size);
    void initHeap(S32L idx);
    S32L bind(U32L size, u8* base, U32L alignShift);
    void reset();
    void init(u8* base, U32L size, U32L alignShift);
};
extern "C" {
}
class ControllerDevice;
class InputManager;
class GolStringTable;
class InputDevice {
  public:
    class Callback;
               void* listeners[4];
               S32L unk10;
               U32L enabled;
               S32L active;
               S32L repeatEnabled;
               S32L hasAnalogHooks;
               S32L dirty;
               u16* buttonMap;
               u16* analogMap;
               S32L timestamp;
               S32L repeatMask;
               S32L repeatDelay;
               S32L repeatRate;
               S32L repeatTimer;
               S32L unk44;
               S32L unk48;
               S32L listenerCount;
               S32L unk50;
               S32L deviceType;
               char name[0x20];
               u8 pad78[0x10];
               S32L port;
               InputDevice::Callback* handler;
               GolStringTable* buttonDevice;
               GolStringTable* analogDevice;
    InputDevice();
    virtual void init();
    virtual void onInput(S32L code, S32L value, S32L deliver);
    virtual void onRepeat(S32L axis, f32 val) = 0;
    virtual ~InputDevice();
    virtual S32L disconnect();
    virtual S32L vfunc6(S32L deliver);
    virtual S32L isActive();
    virtual S32L getButtonCount();
    virtual S32L getAxisCount();
    virtual const u16* vfunc10(S32L code);
    virtual f32 getAxisRaw(S32L axis) = 0;
    virtual f32 getAxisValue(S32L mask) = 0;
    virtual S32L getButtonState(S32L code) = 0;
    virtual S32L vfunc14() = 0;
    virtual S32L vfunc15() = 0;
    virtual S32L vfunc16() = 0;
    virtual S32L vfunc17() = 0;
    virtual S32L vfunc18();
    virtual void setDeadzone(S32L dz) = 0;
    virtual void poll();
    virtual void vfunc21() = 0;
    virtual void vfunc22() = 0;
    virtual void vfunc23() = 0;
    virtual void vfunc24() = 0;
    virtual void vfunc25() = 0;
    virtual void vfunc26() = 0;
    virtual void vfunc27() = 0;
    virtual S32L vfunc28() = 0;
    virtual void vfunc29() = 0;
    virtual S32L vfunc30() = 0;
    virtual S32L vfunc31() = 0;
    virtual S32L vfunc32() = 0;
    virtual S32L enable();
    virtual S32L disable();
    virtual S32L pakInit() = 0;
    virtual S32L vfunc36() = 0;
    virtual S32L vfunc37() = 0;
    virtual S32L pakCheck();
    void func_800410E0(f32 val, f32 prev, U32L id);
    void func_80041270(S32L delta);
    S32L func_800414E4(void* listener);
    S32L func_80041564(void* listener);
    S32L func_80041580(S32L axis1, S32L axis2);
    void func_800416F8();
    u16* func_80041814();
    u16* func_80041834();
    void func_80041854(u16* a1, u16* a2);
    void func_80041884(const char* name);
    void func_800418B4(S32L rate, S32L delay);
    void func_800418DC(S32L rate, S32L delay);
    void func_80041988();
    S32L func_80041C00();
    S32L func_80041C0C();
    void func_80041C18(S32L a1);
    void func_80041C34();
    void func_80041C3C();
    void func_80041C48();
    void func_80041C50(GolStringTable* val);
    void func_80041C58(GolStringTable* val);
    void func_80041C60(S32L a1);
    void func_80041C80(S32L val);
    void func_80041C88(S32L val);
    void func_80041C90(InputDevice::Callback* val);
    S32L func_80041C98();
    S32L func_80041CA4();
    S32L func_80041CB0();
    S32L func_80041CBC();
    S32L func_80041CC8();
    char* func_80041CD4();
    S32L func_80041CDC();
    S32L func_80041CE8();
    S32L func_80041CF4();
    InputDevice::Callback* func_80041D00();
    U32L func_80041D0C();
    S32L func_80041D28();
    U32L func_80041D34();
};
class ControllerDevice : public InputDevice {
  public:
                u16 prevButton;
                s8 prevStickX;
                s8 prevStickY;
                s16 prevErrno;
                u8 pad_A2[0x02];
                OSContPad* pad;
                u8 buttonStates[4];
                f32 sticks[2];
                S32L deadzone;
                S32L flagB8;
                S32L flagBC;
                S32L pakPresent;
                u8 pad_C4[0x20];
                InputManager* system;
                OSPfs pfs;
    ControllerDevice();
    virtual void init();
    virtual void onInput(S32L code, S32L value, S32L deliver);
    virtual void onRepeat(S32L axis, f32 val);
    virtual ~ControllerDevice();
    virtual S32L disconnect();
    virtual S32L vfunc6(S32L deliver);
    virtual S32L getButtonCount();
    virtual S32L getAxisCount();
    virtual f32 getAxisRaw(S32L axis);
    virtual f32 getAxisValue(S32L mask);
    virtual S32L getButtonState(S32L code);
    virtual S32L vfunc14();
    virtual S32L vfunc15();
    virtual S32L vfunc16();
    virtual S32L vfunc17();
    virtual void setDeadzone(S32L dz);
    virtual void vfunc21();
    virtual void vfunc22();
    virtual void vfunc23();
    virtual void vfunc24();
    virtual void vfunc25();
    virtual void vfunc26();
    virtual void vfunc27();
    virtual S32L vfunc28();
    virtual void vfunc29();
    virtual S32L vfunc30();
    virtual S32L vfunc31();
    virtual S32L vfunc32();
    virtual S32L pakInit();
    virtual S32L vfunc36();
    virtual S32L vfunc37();
    virtual S32L pakCheck();
    void func_80047ED0();
    S32L func_8004836C(S32L rc);
    void func_8004869C();
    f32 func_80048758(s8 raw);
    S32L func_8004880C(InputManager* system, S32L port);
    S32L func_800489A8();
    OSPfs* func_800489B4();
    void func_800489BC(OSContPad* p);
};
class InputDevice::Callback {
  public:
    virtual void onPressed(ControllerDevice* dev, S32L code, S32L userData) = 0;
    virtual void onReleased(ControllerDevice* dev, S32L code, S32L userData) = 0;
    virtual void onRepeat(InputDevice* dev, S32L code, S32L userData) = 0;
};

class InputManager {
  public:
               S32L active[4];
               S32L unk10;
               S32L unk14;
               S32L unk18[4];
               S32L unk28;
               S32L unk2C;
               S32L unk30;
               S32L count;
               ControllerDevice* unk38;
               ControllerDevice* unk3C;
               ControllerDevice* entries[4];
    InputManager();
    virtual void init();
    virtual ~InputManager();
    virtual ControllerDevice* findByPort(S32L port);
    virtual ControllerDevice* findOrDefault(S32L port);
    virtual S32L shutdown() = 0;
    virtual S32L restart() = 0;
    virtual S32L poll(S32L arg1) = 0;
    virtual S32L getChangeCount() = 0;
    void func_80041D40();
    void func_80041E1C();
    void func_80041FD4();
    void func_80042004();
    void func_8004210C(S32L i, S32L val);
    ControllerDevice* func_8004211C(S32L i);
    ControllerDevice* func_80042130();
    ControllerDevice* func_8004213C();
    S32L func_80042148(S32L i);
    S32L func_8004215C();
    S32L func_80042168();
    S32L func_80042174();
    S32L func_80042180();
};

extern "C" {
typedef struct { U32L t[16]; } OSTask;
typedef struct OSScTask_s { struct OSScTask_s *next; U32L state; U32L flags; void *framebuffer; OSTask list; OSMesgQueue *msgQ; OSMesg msg; } OSScTask;
typedef struct { U32L a[163]; } OSSched; typedef struct OSScClient_s { struct OSScClient_s *next; OSMesgQueue *msgQ; } OSScClient;
}
struct N64ControllerSystem : public InputManager {
                 S32L readIdx;
                 S32L writeIdx;
                 S32L connected[4];
                 OSContStatus status[4];
                 S32L changeCount;
                 S32L pollReady;
                 u8 unk84[4];
                 OSThread thread;
                u8 stack[0x4000];
                 OSContPad pads[2][4];
                 ControllerDevice devices[4];
                 void* msgArgs;
                 OSSched* sched;
    N64ControllerSystem();
    virtual void init();
    virtual ~N64ControllerSystem();
    virtual ControllerDevice* findByPort(S32L i);
    virtual ControllerDevice* findOrDefault(S32L i);
    virtual S32L shutdown();
    virtual S32L restart();
    virtual S32L poll(S32L arg1);
    virtual S32L getChangeCount();
    void func_80046BC0();
    S32L pfsFreeBlocks(OSPfs* pfs, S32L* bytes_not_used);
    S32L pfsFileState(OSPfs* pfs, S32L file_no, OSPfsState* state);
    S32L pfsNumFiles(OSPfs* pfs, S32L* max_files, S32L* files_used);
    S32L func_800474F8(OSPfs* pfs);
    S32L motorStop(OSPfs* pfs);
    S32L motorStart(OSPfs* pfs);
    S32L motorInit(OSPfs* pfs, S32L channel);
    S32L pfsRepairId(OSPfs* pfs);
    S32L pfsReadWriteFile(OSPfs* pfs, S32L file_no, u8 flag, S32L offset, S32L nbytes, u8* data);
    S32L pfsDeleteFile(OSPfs* pfs, u16 cc, U32L gc, u8* gn, u8* en);
    S32L pfsFindFile(OSPfs* pfs, u16 cc, U32L gc, u8* gn, u8* en, S32L* file_no);
    S32L pfsAllocateFile(OSPfs* pfs, u16 cc, U32L gc, u8* gn, u8* en, S32L length, S32L* file_no);
    S32L tryInitAccessory(OSPfs* pfs, S32L controller_no);
    S32L pfsInitPak(OSPfs* pfs, S32L controller_no);
    S32L pfsIsPlug(u8* bitpattern);
    S32L isAbsolute(S32L i);
    S32L isJoyport(S32L i);
    void startThread();
    void refresh();
    void setSched(OSSched* s);
};
class GolSurfaceFormat {
  public:
               U32L maskRed;
               U32L maskGreen;
               U32L maskBlue;
               U32L maskAlpha;
               U32L unk10;
               u16 paletteMask;
               u16 bitDepth;
    GolSurfaceFormat()
        : maskRed(0), maskGreen(0), maskBlue(0), maskAlpha(0),
          unk10(0), paletteMask(0), bitDepth(0) {
    }
    U32L packColor(const u8* rgba);
    void unpackColor(U32L pixel, u8* rgba);
    S32L ctzPaletteMask();
    S32L ctzUnk10();
    S32L ctzMaskAlpha();
    S32L ctzMaskBlue();
    S32L ctzMaskGreen();
    S32L ctzMaskRed();
    S32L bitWidthPaletteMask();
    S32L bitWidthUnk10();
    S32L bitWidthMaskAlpha();
    S32L bitWidthMaskBlue();
    S32L bitWidthMaskGreen();
    S32L bitWidthMaskRed();
};
struct ColorRGBA {
    u8 r, g, b, a;
};
class GolSurface;
class GolPaletteBase {
  public:
    virtual void vfunc1(u8* dst, S32L start, U32L num) = 0;
    virtual void vfunc2(ColorRGBA* colors, S32L start, U32L num) = 0;
    virtual void vfunc3(u8* dst, S32L index) = 0;
    virtual void vfunc4(GolPaletteBase* src) = 0;
    virtual S32L vfunc5(u8* color) = 0;
    virtual S32L vfunc6() = 0;
    virtual U32L vfunc7() = 0;
    virtual U32L vfunc8() = 0;
};
struct Rect16970 {
               S32L unk0;
               S32L unk4;
               S32L unk8;
               S32L unkC;
};
class GolSurface {
  public:
               GolSurfaceFormat hdr;
               u8* unk18;
               U32L unk1C;
               u16 unk20;
               u16 unk22;
               u16 unk24;
               u16 unk26;
               u16 unk28;
               u8 pad2A[2];
    GolSurface();
    virtual ~GolSurface();
    virtual void vfunc2(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc3();
    virtual void vfunc4(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual GolPaletteBase* vfunc8();
    virtual void vfunc9(U32L fillVal);
    virtual void vfunc10(S32L a, S32L b, GolSurface* src, Rect16970* clip);
    virtual void vfunc11(S32L a, S32L b, u8* addr, S32L pitch, Rect16970* clip);
    virtual void vfunc12();
    virtual void vfunc13(void* ctx, s16 w, s16 h, S32L bpp);
};
class GolDisplaySurface : public GolSurface {
  public:
               void* unk30;
               S32L unk34;
    GolDisplaySurface();
    virtual ~GolDisplaySurface();
    virtual void vfunc14(void* buf, u16 w, u16 h, U32L bpp);
    virtual void vfunc15();
    S32L func_80016C58();
    S32L func_80016C64();
    void* func_80016C70();
};

extern "C" {
}
class StructTTBase {
  public:
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual void vfunc9();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
};
class StructTT : public StructTTBase {
  public:
    StructTT();
    virtual void vfunc13() = 0;
    virtual void vfunc14() = 0;
    virtual ~StructTT();
    virtual void vfunc16() = 0;
    virtual void vfunc17() = 0;
    virtual void vfunc18() = 0;
    void func_80008260();
    void func_8000826C();
    void func_80008294();
    U32L func_8000829C();
              u8 pad4[4];
              U32L unk8;
              u8 unkC;
};
struct GolDirEntry {
    struct FileEntry {
                   char name[12];
                   S32L offset;
                   S32L size;
    };
               char name[12];
               u8 initialized;
               S32L offset;
               U32L fileCount;
               GolDirEntry::FileEntry* files;
               U32L folderCount;
               GolDirEntry* folders;
    GolDirEntry* init();
    void reset();
    void load(GolStream* io);
    GolDirEntry::FileEntry* findFile(const char* name, GolStream* io);
    GolDirEntry* findFolder(const char* name, GolStream* io);
};
class GolFileSource {
  public:
               GolStream* io;
               S32L unk4;
               GolDirEntry root;
               GolDirEntry::FileEntry* curFile;
    GolFileSource();
    virtual S32L locate(const char* path, U32L* outOffset, U32L* outSize);
    virtual S32L close();
    virtual S32L readLine(S32L offset, u8* buffer, U32L bufferSize, U32L maxLength, U32L* processedLength);
    virtual S32L read(S32L offset, void* buf, S32L size, S32L* outRead);
    virtual ~GolFileSource();
    virtual S32L findFile(const char* path);
    void func_80045288();
    void reset();
    void open(GolStream* io);
    GolDirEntry::FileEntry* getCurFile();
    GolStream* getIO();
    bool hasIO();
};
class StructYYHandler {
  public:
               char pad0[0xC];
               S32L unkC;
               char pad10[0x4];
    virtual ~StructYYHandler();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual S32L vfunc4(S32L, S32L, S32L, S32L);
    virtual void vfunc5();
    virtual void vfunc6();
};
class StructYYUnk88 {
  public:
    virtual void vfunc1();
};
class StructYYInner;
class GolApp {
  public:
               S32L unk0;
               File io[1];
               GolFileSource archives[1];
               S32L unk68;
               StructYYInner* unk6C;
               StructYYHandler* unk70;
               S32L unk74;
               S32L unk78;
               S32L unk7C;
               S32L unk80;
               S32L unk84;
               StructYYUnk88* unk88;
               S32L unk8C;
               U32L unk90;
               U32L unk94;
               S32L unk98;
    GolApp();
    void func_8000C6C0();
    void func_8000C74C();
    void func_8000C7AC();
    void func_8000C9B8();
    S32L func_8000C9F8();
    GolFileSource* func_8000CA04(S32L idx);
    void func_8000CA24();
    void func_8000CA38();
    S32L func_8000CA48();
    S32L func_8000CA54();
    S32L func_8000CA60();
    S32L func_8000CA6C();
    S32L func_8000CA78();
    void func_8000CA84(S32L v);
    S32L func_8000CA8C();
    S32L func_8000CA98();
    S32L func_8000CAA4();
    S32L func_8000CAB0();
    S32L func_8000CABC();
    StructYYHandler* func_8000CAC8();
    StructYYInner* func_8000CAD4();
    S32L func_8000CAE0();
    S32L func_8000CAF0();
    S32L func_8000CAFC();
    S32L func_8000CB08();
    virtual ~GolApp();
    virtual void vfunc1();
    virtual void vfunc2(const char*, S32L) = 0;
    virtual void vfunc3() = 0;
    virtual void vfunc4() = 0;
    virtual void vfunc5() = 0;
    virtual void vfunc6() = 0;
    virtual void vfunc7() = 0;
    virtual void vfunc8(S32L, S32L, S32L, S32L);
    virtual S32L vfunc9(S32L, S32L, S32L, S32L) = 0;
    virtual void vfunc10() = 0;
    virtual void vfunc11() = 0;
    virtual S32L vfunc12() = 0;
    virtual N64ControllerSystem* vfunc13() = 0;
    virtual S32L vfunc14(S32L) = 0;
};
class StructYYInnerBase {
  public:
    virtual void vfunc1() = 0;
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual void vfunc9();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual void vfunc20();
    virtual void vfunc21();
    virtual void vfunc22();
    virtual void vfunc23();
    virtual void vfunc24();
    virtual void vfunc25();
    virtual void vfunc26();
    virtual void vfunc27();
    virtual void vfunc28();
};
class StructYYInner : public StructYYInnerBase {
  public:
               S32L unk4;
    virtual void vfunc1();
};
class StructYYSubA8Inner1;
class N64RenderContext;
class StructYYSubA8;
class StructYYSubA8Node {
  public:
                char pad0[0x44];
                StructYYSubA8Node* next;
                char pad48[0x12C - 0x48];
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
};
class GolDrawState {
  public:
               S32L unk0;
               S32L unk4;
               S32L unk8;
               S32L unkC;
               void* unk10;
    GolDrawState();
    virtual S32L vfunc1() = 0;
    virtual ~GolDrawState();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual S32L vfunc5(S32L, S32L, S32L, S32L);
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual S32L vfunc9(S32L, S32L, S32L, S32L);
    S32L func_80016AB8();
    S32L func_80016AC8();
    S32L func_80016AD8();
    S32L func_80016AE8();
    S32L func_80016AF4();
    S32L func_80016B00();
    S32L func_80016B0C();
    S32L func_80016B18();
    S32L func_80016B24();
    S32L getAiLength();
    S32L func_80016B3C();
    S32L func_80016B48();
    S32L func_80016B54();
    S32L func_80016B60();
    S32L func_80016B6C();
    S32L func_80016B78();
    S32L func_80016B84();
    S32L func_80016B90();
    void* func_80016B9C();
};
class GolCommonDrawState : public GolDrawState {
  public:
               StructYYSubA8Node* unk18;
               void* unk1C;
    GolCommonDrawState();
    virtual S32L vfunc5(S32L, S32L, S32L, S32L);
    virtual void vfunc6();
    virtual void vfunc8();
    virtual S32L vfunc9(S32L, S32L, S32L, S32L);
    virtual S32L vfunc10() = 0;
    virtual S32L vfunc11();
    virtual S32L vfunc12();
    virtual S32L vfunc13();
    virtual S32L vfunc14();
    virtual S32L vfunc15();
    virtual S32L vfunc16();
    virtual S32L vfunc17();
    virtual S32L vfunc18();
    virtual S32L vfunc19();
    virtual S32L vfunc20();
    virtual S32L vfunc21();
    virtual S32L vfunc22();
    virtual S32L vfunc23();
    virtual S32L vfunc24();
    virtual S32L vfunc25();
    virtual S32L vfunc26();
    virtual S32L vfunc27();
    virtual S32L vfunc28();
    virtual S32L vfunc29();
    virtual S32L vfunc30();
    virtual S32L vfunc31();
    virtual S32L vfunc32();
    virtual S32L vfunc33();
    void func_80010A6C(StructYYSubA8Node* node);
    void* func_80010C50();
};
class StructYYSubA8Inner1 : public GolDisplaySurface {
  public:
               u8* unk38;
               S32L pad3C;
    StructYYSubA8Inner1();
    virtual ~StructYYSubA8Inner1();
    virtual void vfunc2(u8** outAddr, S32L* outPitch, S32L mode);
    virtual void vfunc6();
    virtual void vfunc13(void* ctx, s16 w, s16 h, S32L bpp);
    virtual void vfunc14(void* buf, u16 w, u16 h, U32L bpp);
    virtual void vfunc15();
    void func_8002BD80();
    void func_8002BDA0(U32L color);
};
class N64RenderContext {
  public:
               S32L unk0;
               char pad4[0xCD4C];
    N64RenderContext();
    ~N64RenderContext();
    S32L func_80036A68();
    S32L func_80031B58(StructYYSubA8*, StructYYSubA8Inner1*, S32L, S32L);
};
class StructYYSubA8 : public GolCommonDrawState {
  public:
               OSSched scheduler;
                StructYYSubA8Inner1 inner1;
                N64RenderContext inner2;
                 S32L unkD038;
                 S32L unkD03C;
    StructYYSubA8();
    virtual S32L vfunc1();
    virtual ~StructYYSubA8();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual S32L vfunc10();
    void func_80029AEC();
    void func_80029CDC();
    S32L func_80029CEC();
    OSSched* func_80029D00();
    OSMesgQueue* func_80029D08();
};
class StructYY : public GolApp {
  public:
                 StructYYInner inner;
                 StructYYSubA8 subA8;
                  N64ControllerSystem subD0E8;
                  HeapPool sub11898;
                  S32L unk11AA8;
                  S32L unk11AAC;
    StructYY();
    virtual ~StructYY();
    virtual void vfunc2(const char*, S32L);
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual S32L vfunc9(S32L, S32L, S32L, S32L);
    virtual void vfunc10();
    virtual void vfunc11();
    virtual S32L vfunc12();
    virtual N64ControllerSystem* vfunc13();
    virtual S32L vfunc14(S32L);
    void func_8000CDD8();
};
class StructUUBase {
  public:
    virtual ~StructUUBase();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
};
class StructUU : public StructUUBase {
  public:
               class StructVV* owner;
               StructUU* next;
               char rest[0x1C];
    StructUU();
};
class MusicGroupState {
  public:
               U32L unk0;
    MusicGroupState();
    virtual ~MusicGroupState();
    virtual void vfunc1(const char*) = 0;
    virtual void vfunc2() = 0;
    virtual S32L vfunc3() = 0;
    virtual StructUU* vfunc4(S32L) = 0;
    virtual void vfunc5(StructUU*) = 0;
    virtual class StructWWBase* vfunc6() = 0;
    U32L func_8003CA28();
};
class StructVV : public MusicGroupState {
  public:
               class StructWWBase* owner;
               StructVV* next;
               u8* unk10;
               StructUU* unk14;
    StructVV();
    virtual ~StructVV();
    virtual void vfunc1(const char*);
    virtual void vfunc2();
    virtual S32L vfunc3();
    virtual StructUU* vfunc4(S32L);
    virtual void vfunc5(StructUU*);
    virtual StructWWBase* vfunc6();
    StructWWBase* getOwner();
    void setOwner(StructWWBase*);
    void setNext(StructVV*);
    StructVV* getNext();
    void func_8003DCE0(RomFile*);
    void func_8003DE48();
    void func_8003DE90();
};
class StructWWParent {
  public:
               S32L unk0;
               char pad04[0x4];
               S32L unk8;
               S32L unkC;
               S32L unk10;
    StructWWParent();
    virtual ~StructWWParent();
};
struct musConfig {
               U32L control_flag;
               S32L channels;
               void* sched;
               S32L thread_priority;
               u8* heap;
               S32L heap_length;
               u8* ptr;
               u8* wbk;
               void* default_fxbank;
               S32L fifo_length;
               S32L syn_updates;
               S32L syn_output_rate;
               S32L syn_rsp_cmds;
               S32L syn_retraceCount;
               S32L syn_num_dma_bufs;
               S32L syn_dma_buf_size;
               OSPiHandle* diskrom_handle;
};
class StructWWBase : public StructWWParent {
  public:
               musConfig config;
               u8* heap;
               u8* ptrbank;
               u8* wbk;
               StructVV* unk68;
               class Node2* unk6C;
               S32L unk70;
               void* sched;
    StructWWBase();
    virtual ~StructWWBase();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual StructVV* vfunc5();
    virtual void vfunc6(StructVV*);
    virtual class Node2* vfunc7();
    virtual void vfunc8();
    virtual class Node3* vfunc9();
    virtual void vfunc10(void*);
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
};
class StructWW : public StructWWBase {
  public:
               S32L unk78;
               StructVV* unk7C;
               StructUU* unk80;
    StructWW();
    virtual ~StructWW();
    void func_80009210();
    void func_80009270(S32L);
    void func_800092F8();
    void func_80009350(S32L);
    static StructWW* func_800094A0();
};
enum OpenFlags {
    OPEN_WRITE = 0x01,
    OPEN_READ = 0x02,
    OPEN_CREATE = 0x04,
    OPEN_SEQUENTIAL = 0x08,
    OPEN_EXTBUFFER = 0x20,
    OPEN_EXCLUSIVE = 0x40,
};
enum IOState {
    IO_OPEN = 0x01,
    IO_ARCHIVE = 0x02,
    IO_BUFFERED = 0x04,
    IO_DIRTY = 0x08,
};
extern "C" GolFileSource* gArchiveList;
extern "C" U32L gArchiveCount;
extern "C" U32L gSearchPathCount;
extern "C" char D_80076404[256];
extern "C" S32L D_80076504;
extern "C" char gFindPathBuf[256];
extern "C" char* gSearchPaths[4];
extern "C" char* D_80076390[28];
extern "C" u8 D_80025130[];
extern "C" unsigned strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* appendString(char*, const char*);
extern "C" char* strrchr(const char*, int);
extern "C" char* strncpy(char*, const char*, unsigned);
extern "C" int toupper(int);
extern "C" void pushMemRegion(S32L);
extern "C" void popMemRegion();
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }
extern "C" void buildStreamPath(const char*,const char*);
extern "C" S32L D_8002FC34;

/* Opens a file stream: resolves the path (absolute, archive or search path), opens it, then sizes or allocates the read buffer. */ extern "C" S32L openGolStream(GolStream* stream, const char* filename, S32L flags, S32L bufferSize) {
    if (stream->state & 1) {
        stream->close();
    }
    stream->openFlags = flags;
    stream->state = 0;
    stream->readCursor = 0;
    stream->bufferStart = 0;
    stream->bufferEnd = 0;
    stream->fileOffset = 0;

    S32L isAbsolute = GolStream::isAbsolutePath(filename);
    S32L result;
    if (isAbsolute == 0) {
        buildStreamPath(0, filename);
        result = stream->locateInArchives();
        if (result != 8) {
            stream->state |= (result == 0);
            return result;
        }
    }

    if (gSearchPathCount != 0 && isAbsolute == 0) {
        result = 8;
        U32L j = 0;
        while (1) {
            if (j >= gSearchPathCount) {
                break;
            }
            buildStreamPath(gSearchPaths[j], filename);
            S32L err = stream->rawOpen(gFindPathBuf);
            j++;
            if (err != 8) {
                result = err;
                break;
            }
            result = err;
        }
    } else {
        buildStreamPath(0, filename);
        result = stream->rawOpen(gFindPathBuf);
    }

    if (result != 0) {
        return result;
    }

    stream->state = 1;
    if (!(flags & 0x20) || stream->buffer == 0) {
        if (stream->buffer != 0) {
            if (stream->buffer != 0) freeMemBlock(stream->buffer);
            stream->buffer = 0;
        }

        if (bufferSize != 0) {
            bufferSize += bufferSize & 1;
            pushMemRegion(D_8002FC34);
            stream->buffer = (u8*)allocMemBlock((bufferSize) * sizeof(u8));
            popMemRegion();
            if (stream->buffer == 0) {
                stream->close();
                return 4;
            }
        }
        stream->bufferCapacity = bufferSize;
    }
    return result;
}
