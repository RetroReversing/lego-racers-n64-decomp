typedef struct { char pad[0x2C]; unsigned short k; } Q;
typedef struct { char pad[0x354]; char *g; char p[0x368 - 0x358]; int o[5]; int h[5]; Q *q; int x394, x398; char p2[4]; int i; char p3[0x1478 - 0x3A4]; unsigned short k; } S;
int getInputPtrOrNull(int); int getInputBufferPtr(int); void setLinkTargets(int, int, int); void setGridSlot(char *, int, unsigned int, int);
/* If the record's key is within nine of the state's key, binds the record to its grid slot and links it. */
void bindRecordToSlot(S *state, Q *record) {
    unsigned int slot = record->k - state->k;
    if (slot < 9) {
        int link = state->o[state->i];
        state->x394 = getInputPtrOrNull(link); state->x398 = getInputBufferPtr(link); setLinkTargets(link, 0, 0);
        setGridSlot(state->g + 0x2624, state->h[state->i], slot, 0);
        state->q = record;
    }
}
