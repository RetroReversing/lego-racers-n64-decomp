/* Stores a parameter in the overlay's global slot. */
extern s32 gRecordBlockMemRegion;

void setOverlayParam(s32 value) {
    gRecordBlockMemRegion = value;
}
