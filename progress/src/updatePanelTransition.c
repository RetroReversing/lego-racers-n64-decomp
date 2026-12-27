typedef struct { char pad[0x90]; s16 delta; s16 pad2; void (*fn)(void *, void *); } PanelVtbl;

extern void refreshActiveEntries(void *);
extern s32 runPanelTransition();

/* Advances a panel's transition; if it reports a result, refreshes the active entries and calls the panel's handler (vtable slot at 0x90) with its sub-object at 0xFA0. Returns 0 when the transition returns 0, else 1. */
s32 updatePanelTransition(void **panel) {
    PanelVtbl *vtbl;

    if (runPanelTransition() == 0) {
        return 0;
    }
    refreshActiveEntries(panel);
    vtbl = (PanelVtbl *)*panel;
    vtbl->fn((char *)panel + vtbl->delta, (char *)panel + 0xFA0);
    return 1;
}
