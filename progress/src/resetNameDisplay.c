/* Resets the object's name state: clears its counters and name buffers, fills the name text with eight '.' placeholders, then clears the remaining state fields. */
typedef struct NameState {
    char pad[0x368];
    char nameA[0x14];
    char nameB[0x14];
    s32 counters[6];
    char pad2[0x76C - 0x3A8];
    u16 text[9];
} NameState;
void *memset(void *, int, unsigned);
void clearObjectStateFields(NameState *);

void resetNameDisplay(NameState *state) {
    s32 i;
    u16 dotChar;

    state->counters[3] = 0;
    state->counters[4] = 0;
    state->counters[5] = 0;
    state->counters[0] = 0;
    state->counters[1] = 0;
    state->counters[2] = 0;
    memset(state->nameA, 0, 0x14);
    memset(state->nameB, 0, 0x14);
    memset(state->text, 0, 0x12);
    dotChar = '.';
    for (i = 7; i >= 0; i--) {
        state->text[i] = dotChar;
    }
    clearObjectStateFields(state);
}
