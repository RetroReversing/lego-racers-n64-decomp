extern u8 gSlotIndexMap[];
extern s32 gSlotValues[];
extern void func_8011EDE4(void *, void *);
/* Maps a slot number through gSlotIndexMap to a gSlotValues entry and passes it to the state's child entries. */ void setChildSlotValue(u8 *state, s32 slot) {
    func_8011EDE4(state + 0x758, &gSlotValues[gSlotIndexMap[slot]]);
}
