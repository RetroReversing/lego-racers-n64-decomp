/* Clears the owner pointer and every pending value in PendingState, so nothing is left to flush. */
void resetPendingState(PendingState *state) {
    state->owner = NULL;
    state->unk18 = 0;
    state->pendingMain = 0;
    state->unk34 = 0;
    state->pendingB = 0;
    state->pendingC = 0;
    state->pendingD = 0;
    state->unk38 = 0;
    state->unk40 = 0;
    state->unk48 = 0;
    state->unk50 = 0;
    state->unk3C = 0;
    state->unk44 = 0;
    state->unk4C = 0;
    state->unk54 = 0;
}
