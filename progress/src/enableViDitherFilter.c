void applyViFeatureFlags(void *settings);

/* Sets the VI dither-filter flag (0x80) in the settings block at +0xC, then re-applies the VI feature flags. */
void enableViDitherFilter(void *settings) {
    *(u32 *)((u8 *)settings + 0xC) |= 0x80;
    applyViFeatureFlags(settings);
}
