void resetEffectPool();
typedef struct { void *object; u8 flags; } EffectSlot;
/* Releases the object held in an effect slot, then clears the slot and its in-use bit (bit 0 of flags). */
void releaseEffectSlot(s32 unusedArg, EffectSlot *slot) {
    void *object;

    object = slot->object;
    if (object != NULL) {
        resetEffectPool(object);
    }
    slot->object = NULL;
    slot->flags &= 0xFE;
}
