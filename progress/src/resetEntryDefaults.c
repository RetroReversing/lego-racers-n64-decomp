typedef struct { u8 pad[0x54]; s32 a, b, c, d, e; } S;
S *initDefaultEntry(S *);
void initBufferCursor(void *);
static __inline__ S *rest(S *t) { t->a = 0; t->b = 0; t->c = 0; t->e = 0; t->d = 0; return t; }
/* Resets an entry to its defaults, initializes the sub-state at +0x3C, and clears its five counters. */ S *resetEntryDefaults(S *entry) {
    initDefaultEntry(entry);
    initBufferCursor((u8 *)entry + 0x3C);
    return rest(entry);
}
