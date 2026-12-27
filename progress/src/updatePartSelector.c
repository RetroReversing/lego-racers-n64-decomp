s32 wrapPartIndex(PartSelector *sel, s32 index);
void playMenuSound(s32 slot, s32 sound);

/* Handles a step of the part selector: when it is not busy, refreshes the value and part name widgets and plays the move sound, or the block sound if it cannot step. Returns the current index. */
s32 updatePartSelector(PartSelector *sel) {
    if (sel->partCount == 0) {
        return 0;
    }
    if (sel->busy == 0) {
        if (sel->index != 0 || sel->sounds->canWrap != 0) {
            sel->vt[18].fn((char *)sel + sel->vt[18].adjust, sel->total - sel->offset);
            sel->vt[21].fn((char *)sel + sel->vt[21].adjust, wrapPartIndex(sel, sel->index - 1));
            playMenuSound(sel->soundSlot, sel->sounds->moveSound);
        } else {
            playMenuSound(sel->soundSlot, sel->sounds->blockSound);
        }
    }
    return sel->index;
}
