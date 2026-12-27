typedef struct { char pad[0x44]; s32 unk44; char p2[0x9E-0x48]; s16 unk9E; char p3[0x13C-0xA0]; } Ent;
extern s32 gReservedSlotCount;
extern Ent* gReservedSlots;
/* Sets the volume of every reserved sound slot that matches soundId, and returns how many slots changed. */ s32 setSoundVolume(s32 soundId, s16 volume) {
    s32 i, n;
    Ent* e;
    if (soundId == 0) return 0;
    n = 0;
    e = gReservedSlots;
    for (i = 0; i < gReservedSlotCount; i++, e++) {
        if (e->unk44 == soundId) {
            e->unk9E = volume;
            n++;
        }
    }
    return n;
}
