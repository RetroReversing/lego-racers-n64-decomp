typedef struct { void (*f)(void); s32 pad[3]; } E;
extern E startupHooks[]; extern E clearTableEntryRecord[];
/* Calls each non-null startup hook in the table, in order. */
void runStartupHooks(void) {
    E *e = startupHooks;
    E *end = clearTableEntryRecord;
    void (*f)(void);
    while (e < end) {
        f = e->f;
        e++;
        if (f != 0) f();
    }
}
