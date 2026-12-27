typedef void (*InitFunc)(void);
extern InitFunc D_800D1670;
extern u8 updateTireMarks[];
/* Calls each non-null function pointer in the init table that starts at D_800D1670 and ends at updateTireMarks + 0x98. */
void callTireMarkInitFuncs(void) {
    InitFunc *entry = &D_800D1670;
    InitFunc *tableEnd = (InitFunc *)(updateTireMarks + 0x98);
    for (; entry < tableEnd; entry += 4) {
        if (*entry != 0) (*entry)();
    }
}
