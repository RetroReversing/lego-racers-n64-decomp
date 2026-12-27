/* Copies the selection block out of a holder into the caller's buffer. */
void copySelectionBlock(SelectionHolder *holder, SelectionBlock *out) { *out = holder->block; }
