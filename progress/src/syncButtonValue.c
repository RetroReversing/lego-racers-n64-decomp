typedef struct { char pad[0x2624]; s32 dirty; char pad2[0x2646 - 0x2628]; u8 val; } SharedState;
typedef struct { char pad[0x354]; SharedState *state; char pad2[0x43C - 0x358]; char button[0xE9C - 0x43C]; s32 value; } ControlPanel;

/* When the target is this panel's button, copies the panel value into the shared state and marks it dirty. */
void syncButtonValue(ControlPanel *panel, void *target) {
    s32 v;
    SharedState *g;
    if (target == panel->button) {
        v = panel->value;
        g = panel->state;
        g->val = v;
        g->dirty = 1;
    }
}
