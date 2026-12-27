typedef struct CmdState {
    char pad0[0x20];
    u32 *cmds;
    char pad1[0x14];
    s32 dirty;
} CmdState;

extern CmdState *gCmdState;
extern s32 gCmdCount;
extern s32 findListEntryByName(s32, s32);
extern void setS32ByIndex(CmdState *, u32, s32);

static __inline__ void appendCmd(CmdState *state, s32 index, u32 op, u32 arg) {
    state->cmds[index] = op << 24;
    state->cmds[index] |= arg & 0xFFFFFF;
    state->dirty = 1;
}

/* Finds the named entry in the owner's list, binds it to part slot key, and queues a 0x40 command for that slot. */
void bindNamedRecordPart(s32 unused, s32 owner, u32 key, s32 name) {
    s32 entry = findListEntryByName(owner, name);
    setS32ByIndex(gCmdState, key, entry);
    appendCmd(gCmdState, gCmdCount++, 0x40, key);
}
