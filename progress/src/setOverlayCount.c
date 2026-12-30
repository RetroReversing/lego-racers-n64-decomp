/* Stores a count in the overlay's global slot. */
extern s32 meshIndexMemRegion;

void setOverlayCount(s32 value) {
    meshIndexMemRegion = value;
}
