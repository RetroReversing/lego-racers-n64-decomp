typedef struct { char p[0x10]; s32 x10; s32 z; struct { s32 a, b; } e[1]; } SI;
typedef struct { char p[0x78]; SI *sa; char q[0x2a]; u16 no; char s[0x94]; } C;
extern C *gSlotPool; extern s32 gReservedSlotCount, gActiveSoundBank; extern SI *gSoundQueueCurrent, *gSoundQueueNext;
s32 startSoundChannel(C *, SI *, s32, s32, s32, s32); s32 allocSoundSlot(SI *, s32, s32, s32, s32);
/* Takes the pending or queued slot list and either reuses a matching live slot or allocates a new one for slotNo. */
s32 requestSlotEntry(s32 slotNo, s32 value, s32 extra, s32 reuse, s32 priority) {
    SI *list;
    s32 idx, result;
    C *slot;
    if (gSoundQueueCurrent) {
        list = gSoundQueueCurrent;
        gSoundQueueCurrent = 0;
    } else {
        list = gSoundQueueNext;
        if (!list) {
            gActiveSoundBank = 0;
            return 0;
        }
    }
    if (!gActiveSoundBank) gActiveSoundBank = list->x10;
    if (reuse) {
        for (idx = 4, slot = gSlotPool; idx < gReservedSlotCount; idx++, slot++) {
            if (slot->no == slotNo && slot->sa == list) {
                if (priority == -1) priority = list->e[slotNo].b;
                result = startSoundChannel(slot, list, slotNo, value, extra, priority);
                gActiveSoundBank = 0;
                return result;
            }
        }
    }
    result = allocSoundSlot(list, slotNo, value, extra, priority);
    gActiveSoundBank = 0;
    return result;
}
