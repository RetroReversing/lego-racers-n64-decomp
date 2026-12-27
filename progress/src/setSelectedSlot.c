#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void applyMergedEntries(void*,void*,s32,s32,s32), releaseLastTreeNode(s32), spawnTargetedEntry(void*,void*,s32);

/* Records the picked slot: sets the state code and visibility flags for that slot, then stores the slot pointer. */
void setSelectedSlot(void *state, void *slot) {
    if (slot == (char *)state + 0x448) F(u8,state,0x369) = 1;
    else if (slot == (char *)state + 0x738) {
        applyMergedEntries(state, (char *)state + 0x15e8, 0xa1, 0x4f, 0x72);
        spawnTargetedEntry(state, (char *)state + 0x15e8, 0xbd);
    }
    else if (slot == (char *)state + 0xa28) F(u16,state,0x360) = 0xa;
    else if (slot == (char *)state + 0xd18) F(u16,state,0x360) = 0xb;
    else if (slot == (char *)state + 0x12f8) F(u16,state,0x360) = 0x2c;
    else if (slot == (char *)state + 0x1008) F(u16,state,0x360) = 0x27;
    else if (slot == (char *)state + 0x18d8) {
        if (!F(u8,state,0x368)) F(u16,state,0x360) = 2;
        else F(u8,state,0x369) = 0;
    }
    else if (slot == (char *)state + 0x15e8) {
        F(u8,state,0x369) = 2;
        releaseLastTreeNode(I(state,0x284));
    }
    if (F(u16,state,0x360) != 0xffff) I(state,0x364) = 1;
    F(void*,state,0x35c) = slot;
}
