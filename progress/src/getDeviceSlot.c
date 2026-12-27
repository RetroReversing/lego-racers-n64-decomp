typedef struct { char b[336]; } Dev;
typedef struct { char pad[0x4268]; Dev devices[4]; } Sys;
/* Returns the 336-byte device slot at index in the device table at +0x4268 of the system state. */ Dev* getDeviceSlot(Sys* sys, s32 index) {
    return &sys->devices[index];
}
