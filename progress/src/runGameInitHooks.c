typedef struct { void (*f)(void); s32 pad[3]; } E;
extern E gGameInitHooks[];
extern E gameInitHooksEnd[];

/* Calls each non-null game init hook in the table, in order. */
void runGameInitHooks(void) {
    E *e = gGameInitHooks;
    E *end = gameInitHooksEnd;
    void (*f)(void);

    while (e < end) {
        f = e->f;
        e++;
        if (f != 0) {
            f();
        }
    }
}
