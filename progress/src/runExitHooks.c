typedef void (*ExitHook)(void);
extern ExitHook exitHooks[], compareFaceOrder[];

/* Calls every non-null exit hook in the exitHooks table, up to compareFaceOrder. */
void runExitHooks(void) {
    ExitHook *hook = exitHooks;
    ExitHook *hookEnd = compareFaceOrder;
    for (; hook < hookEnd; hook += 4) {
        if (*hook != 0) (*hook)();
    }
}
