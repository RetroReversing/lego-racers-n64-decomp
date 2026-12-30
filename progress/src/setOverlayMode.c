/* Stores a mode value in the overlay's global slot. */
extern s32 gOverlayMemRegion;

void setOverlayMode(s32 value) {
    gOverlayMemRegion = value;
}
