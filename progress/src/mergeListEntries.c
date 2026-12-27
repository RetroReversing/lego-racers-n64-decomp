typedef struct { char pad[0x159C]; s32 a; char p2[0x188C-0x15A0]; s32 b; } MergeState;
void applyMergedEntries(MergeState *, s32 *, s32, s32, s32);
void spawnWidgetAt(MergeState *, s32 *, s32 *, s32);

/* Applies both merge pairs to their targets, then spawns the merged entry from the pair's two values. */
void mergeListEntries(MergeState *state) {
    applyMergedEntries(state, &state->a, 0xA1, 0x4F, 0x73);
    applyMergedEntries(state, &state->b, 0xA1, 0x4E, 0x74);
    spawnWidgetAt(state, &state->a, &state->b, 0x81);
}
