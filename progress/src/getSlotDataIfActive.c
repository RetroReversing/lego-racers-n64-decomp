typedef struct SlotData { s32 active; } SlotData;
typedef struct SlotHolder { s32 pad00[4]; SlotData data; } SlotHolder;

static __inline__ s32 isSlotActive(SlotData *data) { return data->active != 0; }

/* Returns the slot's data block if the slot is active, otherwise NULL. */
SlotData *getSlotDataIfActive(SlotHolder *holder) {
    if (isSlotActive(&holder->data)) {
        return &holder->data;
    }
    return 0;
}
