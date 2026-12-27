void osViSetSpecialFeatures(u32);
typedef struct { u8 pad[0xC]; u32 flags; } ViSettings;

/* Translates the VI settings flags (gamma 0x60, gamma dither 0x40, dither filter 0x80, divot 0x100) into osViSetSpecialFeatures bits. */
void applyViFeatureFlags(ViSettings *settings) {
    u32 features;
    features = (settings->flags & 0x60) ? 1 : 2;
    features |= (settings->flags & 0x40) ? 4 : 8;
    features |= (settings->flags & 0x80) ? 0x40 : 0x80;
    features |= (settings->flags & 0x100) ? 0x10 : 0x20;
    osViSetSpecialFeatures(features);
}
