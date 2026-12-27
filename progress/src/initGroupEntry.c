void *initGroupItem(void *);
extern u8 groupEntryVtbl[];
typedef struct { void *vt; u8 pad[0x38]; s32 state[7]; } GroupEntry;
static __inline__ GroupEntry *clearGroupState(GroupEntry *g) {
    g->vt = groupEntryVtbl;
    g->state[0] = 0; g->state[1] = 0; g->state[2] = 0; g->state[3] = 0; g->state[4] = 0; g->state[5] = 0; g->state[6] = 0;
    return g;
}
/* Initializes a group entry: base item setup, its vtable, then clears its seven state words. */
GroupEntry *initGroupEntry(GroupEntry *g) {
    initGroupItem(g);
    clearGroupState(g); return g;
}
