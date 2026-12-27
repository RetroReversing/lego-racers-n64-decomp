s32 initSoundEntry(s32, void **);

/* Spawns the next sound entry in the manager's array, fills its parameters, initializes it and returns it. */ s32 spawnSoundEntry(u8 *manager, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    struct {
        void *p10;
        void *p14;
        s32 f18;
        s32 f1C;
        s16 f20;
        s32 f24;
    } sp;
    s32 temp;

    if (*(s32 *)(manager + 0x9C) == 0) {
        *(s32 *)(manager + 0x94) = *(s32 *)(*(u8 **)(manager + 0x90) + 0x50);
    }
    sp.p10 = manager + 0x5C;
    sp.p14 = manager;
    sp.f1C = arg1;
    sp.f18 = arg3;
    sp.f20 = arg2;
    sp.f24 = arg4;
    temp = *(s32 *)(manager + 0x8C) + *(s32 *)(manager + 0x9C) * 0x74C;
    initSoundEntry(temp, (void **)&sp);
    *(s32 *)(*(u8 **)(manager + 0x90) + 0x50) = temp;
    *(s32 *)(manager + 0x9C) = *(s32 *)(manager + 0x9C) + 1;
    return temp;
}
