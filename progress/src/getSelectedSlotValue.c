typedef struct { char pad[0x6C]; int selectedIndex; char pad2[0xD4-0x70]; int slots[4]; } SlotState;
/* Returns the slot value that selectedIndex points at. */
int getSelectedSlotValue(SlotState *state) {
    return state->slots[state->selectedIndex];
}
