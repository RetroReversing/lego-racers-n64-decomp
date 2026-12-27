void flushPendingSlots(char *);
void initSceneEntries(char *);
int shutdownObjectHooks(char *);
/* If the object is active, flushes its pending slots, tears down its state and shuts it down. Returns 1 when it was already inactive. */ int flushAndShutdownIfActive(char *obj) { char *state = *(char **)(obj + 0x354); if (*(int *)(obj + 4) != 0) { flushPendingSlots(obj + 0x4B90); initSceneEntries(state + 0x2CF8); return shutdownObjectHooks(obj); } return 1; }
