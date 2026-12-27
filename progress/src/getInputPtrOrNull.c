extern u16 D_8002FDF0[];
typedef struct { char pad[0x28]; u16* a; u16* b; } InputDevice;
/* Returns the device's current pointer, or NULL while it still points at the sentinel buffer D_8002FDF0. */ u16* getInputPtrOrNull(InputDevice* dev) {
    if (dev->a == D_8002FDF0)
        return 0;
    return dev->a;
}
