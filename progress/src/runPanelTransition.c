typedef struct { s16 delta; s16 pad; void (*fn)(void *); } VEntry;
typedef struct { u8 b[16]; } Guard;
extern void initItemB(Guard *);
extern void releaseStringBuffer(Guard *, s32);
extern s32 func_80119170(void *, s32);
/* Runs one panel transition: stores the new state, runs the transition step, then calls the panel's slot-33 handler and releases the string buffer. */ s32 runPanelTransition(u8 *panel, s32 state, s32 scene) {
    Guard strBuf;
    s32 result;
    VEntry *entry;
    initItemB(&strBuf);
    *(s32 *)(panel + 0x354) = state;
    result = func_80119170(panel, scene);
    entry = &(*(VEntry **)panel)[33];
    entry->fn(panel + entry->delta);
    releaseStringBuffer(&strBuf, 2);
    return result;
}
