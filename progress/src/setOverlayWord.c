/* Stores a word in the overlay's global slot. */
extern s32 gOverlayEntryMemRegion;

void setOverlayWord(s32 value) {
    gOverlayEntryMemRegion = value;
}
