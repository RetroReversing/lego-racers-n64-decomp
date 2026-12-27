typedef struct { char pad[0x20]; s32 state; } StateObject;
void func_8010DA80(void *); void func_8010DAAC(void *); void func_8010DB3C(void *);
void broadcastStateChange(StateObject *, s32, s32);

/* Runs the per-state update for obj's current state, then broadcasts a state change. */
void updateObjectByState(StateObject *obj, void *arg) {
    switch (obj->state) {
    case 0: func_8010DA80(arg); break;
    case 1: func_8010DAAC(arg); break;
    case 2: func_8010DB3C(arg); break;
    }
    broadcastStateChange(obj, 1, 1);
}
