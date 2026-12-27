void resetInputDeviceState(void *);
extern u8 stoppableObjectVtable[];
extern u16 D_8002FDF0[];
typedef struct { u8 pad[0x98]; void *vt; } O;
/* Base constructor for InputDevice: sets its vtable, fills the 256-entry table D_8002FDF0 with the identity mapping, and resets the device state. */ O *constructInputDeviceBase(O *device) {
    u16 index;
    device->vt = stoppableObjectVtable;
    for (index = 0; index < 0x100; index++) D_8002FDF0[index] = index;
    resetInputDeviceState(device);
    return device;
}
