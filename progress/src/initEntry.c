typedef struct { s32 a[2]; s32 valueB; s32 valueA; s32 valueC; u32 range; s32 delay; s32 flags; s32 extra; } EntryState;
extern void fireTimedEmitter(EntryState *, u32);
extern s32 randomTableIndex; extern u16 randomTable[]; static __inline__ s32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }

// Sets up an entry's values and range; with flag 4 the start offset is random within the range, and the entry is set up when delay is 0.
void initEntry(EntryState *entry, s32 valueA, s32 valueB, s32 valueC, u32 range, s32 delay, s32 extra, s32 flags) {
    entry->valueB = valueB; entry->valueA = valueA; entry->valueC = valueC; entry->range = range; entry->delay = delay; entry->extra = extra; entry->flags = flags & ~1;
    { u32 offset = entry->range; if (flags & 4) { if (offset >= 0x400) offset = rnd() * (offset / 1023); else offset = rnd() % offset; } if (entry->delay == 0) fireTimedEmitter(entry, offset); }
}
