typedef struct { s32 a; s16 b, c, d, e; s32 f, g, h; } KeyframeEntry;

/* Zeroes every field of a 0x18-byte keyframe entry and returns it. */
KeyframeEntry *clearKeyframeEntry(KeyframeEntry *entry) {
    entry->a = 0; entry->b = 0; entry->c = 0; entry->d = 0; entry->e = 0; entry->f = 0; entry->g = 0; entry->h = 0;
    return entry;
}
