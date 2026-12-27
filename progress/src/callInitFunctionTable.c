typedef struct { void (*f)(void); s32 pad[3]; } E;
extern E gameInitHooksEnd[]; extern E func_800CF400_code_800CF400_ED4F0[];

/* Calls each non-null function pointer in the init table, in order. */
void callInitFunctionTable(void) {
    E *entry = gameInitHooksEnd;
    E *tableEnd = func_800CF400_code_800CF400_ED4F0;
    void (*fn)(void);
    while (entry < tableEnd) {
        fn = entry->f;
        entry++;
        if (fn != 0) fn();
    }
}
