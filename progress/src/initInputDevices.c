void initInputBase(void *);
void constructInputDevice(void *);
void resetInputState(void *);
extern u8 D_800401F0[];

typedef struct { u8 b[0x150]; } InputDevice;
typedef struct {
    u8 pad[0x50];
    void *vt;
    u8 p2[0x4268 - 0x54];
    InputDevice devices[4];
} InputDeviceSet;

/* Sets up an input device set: initializes the base, then constructs its four input devices and resets the state. */
InputDeviceSet *initInputDevices(InputDeviceSet *o) {
    InputDevice *dev;
    s32 i;

    initInputBase(o);
    o->vt = D_800401F0;
    dev = o->devices;
    i = 3;
    do {
        constructInputDevice(dev);
        i--;
        dev++;
    } while (i != -1);
    resetInputState(o);
    return o;
}
