/* Returns the override animation for a slot if one is set, otherwise the default animation. */
typedef struct {
    char pad[0x6C];
    void *overrideAnim[3];
    void *anim[3];
} AnimSlots;

void *getAnimForSlot(AnimSlots *self, s32 index) {
    void *result = self->overrideAnim[index];
    if (result != 0) {
        return result;
    }
    return self->anim[index];
}
