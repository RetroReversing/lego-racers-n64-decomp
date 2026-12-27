typedef struct { s32 flags; void *voice; char p[8]; s32 stopTimer; char q[8]; s32 stopTime; char r[0x58]; s32 kind; char s[0xc0]; } ReservedSlot;
extern ReservedSlot *gReservedSlots; extern s32 gReservedSlotCount;

/* Stops the active reserved slots whose kind matches the filter (bit 1: kind set, bit 2: kind clear). A slot with flag bit 1 stops at once; others get fadeTime as their stop time, or 1 when fadeTime is 0. */
void stopVoices(s32 filter, s32 fadeTime) {
    s32 i, stopTime;
    ReservedSlot *slot;

    stopTime = fadeTime;
    if (!fadeTime) stopTime = 1;
    for (i = 0, slot = gReservedSlots; i < gReservedSlotCount; i++, slot++) {
        if ((slot->kind && (filter & 1)) || (!slot->kind && (filter & 2))) {
            if (slot->voice && slot->stopTimer == -1) {
                if (slot->flags & 1) {
                    slot->stopTime = 1;
                    slot->stopTimer = 0;
                    slot->flags &= ~1;
                } else {
                    slot->stopTime = stopTime;
                    slot->stopTimer = fadeTime;
                }
            }
        }
    }
}
