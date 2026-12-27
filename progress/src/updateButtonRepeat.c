typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzss_decompress(u8* src, u8* dest);
}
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
    virtual const u16* vfunc10(S32L code); virtual void vX();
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
class GolString;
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
    S32L copyTo(GolString* dst, u16 index);
    S32L init();
    static void setHeapId(S32L value);
    u16 getCount();
    u16 findIndirect(u16** key);
    u8 isLoaded();
};
extern "C" char* strncpy(char*, const char*, unsigned);
extern "C" f32 atanf(f32);
extern "C" void __builtin_delete(void*);
extern "C" void func_80042804(void*, S32L, void*);
extern "C" void func_8004278C(void*, S32L, void*);
extern u16 D_80076180[256];
extern "C" U32L func_80041D1C(U32L id) ;
                           
 
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Fires held-button repeats when the repeat timer expires, then notifies listeners. */ extern "C" void updateButtonRepeat(InputDevice* t, S32L delta) {
    U32L deviceBits = 0;
    t->repeatTimer -= delta;
    if (!t->repeatEnabled)
        return;
    if (t->repeatTimer > 0)
        return;
    if (!t->handler)
        return;

    switch (t->deviceType) {
        case 4:
            deviceBits = 0x30000000;
            break;
        case 3:
            deviceBits = 0x10000000;
            break;
        case 2:
            deviceBits = 0x20000000;
            break;
    }
    S32L repeatCount = 0;
    S32L buttonIndex = repeatCount;
    while (1) {
        if (buttonIndex >= t->getButtonCount())
            break;
        if (t->getButtonState(deviceBits | buttonIndex)) {
            repeatCount++;
            t->handler->onRepeat(t, deviceBits | t->buttonMap[buttonIndex], t->timestamp);
        }
        buttonIndex++;
    }
    if (t->hasAnalogHooks) {
        S32L axisIndex = 0;
        while (1) {
            if (axisIndex >= t->getAxisCount() * 2)
                break;
            if (t->getButtonState(axisIndex | 0x40000000)) {
                repeatCount++;
                t->handler->onRepeat(t, t->analogMap[axisIndex] | 0x40000000, t->timestamp);
            }
            axisIndex++;
        }
    }
    if (repeatCount) {
        t->repeatTimer = t->repeatRate;
    } else {
        t->repeatTimer = t->repeatDelay;
    }
    for (S32L k = 0; k < t->listenerCount; k++) {
        postSlotEvent(t->listeners[k], t->timestamp, t);
    }
}

