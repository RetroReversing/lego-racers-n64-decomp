typedef struct { s16 delta; s16 pad; void (*fn)(void *); } VEntry;
extern u8 D_800D04A0[];
extern s32 bindEntryRecord(void *, s32, void *);
extern void func_8011B0E8(void *);
/* Applies an entry state to the target object: runs its slot-3 hook, binds the state
 * record, and on success finishes through func_8011B0E8. Returns 1 if the state was applied. */
s32 applyEntryState(u8 *target, s32 state) {
    VEntry *hook = &(*(VEntry **)(target + 0x54))[3];
    hook->fn(target + hook->delta);
    if (bindEntryRecord(target, state, D_800D04A0) == 0) {
        return 0;
    }
    func_8011B0E8(target);
    return 1;
}
