void freeMemBlock(void *);
extern u32 gSearchPathCount;
extern char *gSearchPaths[];

/* Frees every search path string and clears its slot. */
void clearSearchPaths__9GolStream(void) {
    u32 index;

    for (index = 0; index < gSearchPathCount; index++) {
        if (gSearchPaths[index]) {
            freeMemBlock(gSearchPaths[index]);
            gSearchPaths[index] = 0;
        }
    }
}
