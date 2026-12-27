extern s32 gSavedValue;

/* Stores value in gSavedValue. No direct callers are known, so the global's purpose is unconfirmed. */
void setSavedValue(s32 value) {
    gSavedValue = value;
}
