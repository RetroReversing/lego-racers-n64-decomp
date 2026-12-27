void startTableEntry(f32 x, f32 y, s32 a2, s32 a3, f32 a4, f32 a5);

/* Forwards its six arguments unchanged to startTableEntry. Wrapper for the matched callee. */
void startTableEntryAt(f32 x, f32 y, s32 a2, s32 a3, f32 a4, f32 a5) {
    startTableEntry(x, y, a2, a3, a4, a5);
}
