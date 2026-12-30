extern s32 gSavedMemRegion;

/* Stores value in gSavedMemRegion. No direct callers are known, so the global's purpose is unconfirmed. */
void setSavedValue(s32 value) {
    gSavedMemRegion = value;
}
