typedef struct { void (*f)(void); s32 pad[3]; } StartupHook;
extern StartupHook D_80040A70[]; extern StartupHook startupHooks[];
/* Second copy of runStartupHooks: calls each non-null startup hook in the table, in order. */
void runStartupHooksAlt(void) {
    StartupHook *hook = D_80040A70;
    StartupHook *end = startupHooks;
    void (*f)(void);
    while (hook < end) {
        f = hook->f;
        hook++;
        if (f != 0) f();
    }
}
