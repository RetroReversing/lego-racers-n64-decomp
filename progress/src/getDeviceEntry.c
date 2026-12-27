typedef struct { char b[52]; } Dev;
typedef struct { char pad[0x34]; Dev devices[4]; } Sys;
/* Returns the device entry at index in the 4-entry device table of the system state (table starts at +0x34). */ Dev* getDeviceEntry(Sys* sys, s32 index) {
    return &sys->devices[index];
}
