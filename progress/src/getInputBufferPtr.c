extern u16 D_8002FDF0[];
typedef struct { char pad[0x28]; u16* a; u16* b; } InputDevice;
/* Returns the device's buffer pointer at +0x2C, or NULL when it still points at the shared empty-buffer sentinel. */ u16* getInputBufferPtr(InputDevice* device) {
    if (device->b == D_8002FDF0)
        return 0;
    return device->b;
}
