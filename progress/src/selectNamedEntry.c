typedef struct { s32 a, b, c, d; } E800F1834;
typedef struct { char pad[0xA8]; E800F1834 *table; char pad2[8]; s32 prev; s32 cur; s32 x; s32 t; } S800F1834;
E800F1834 *findNameTableEntry(void *, const char *);
/* Selects the table entry called name; if the selection changes, records the old index and restarts the transition from startValue. */ void selectNamedEntry(S800F1834 *state, const char *name, s32 startValue) {
    E800F1834 *entry;

    entry = findNameTableEntry(state, name);
    if (entry != NULL) {
        state->prev = state->cur;
        state->cur = entry - state->table;
        if (state->cur != state->prev) {
            state->x = startValue;
            state->t = 0;
        }
    }
}
