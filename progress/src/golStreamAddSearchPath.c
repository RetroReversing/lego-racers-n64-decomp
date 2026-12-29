void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
extern u32 gSearchPathCount; extern s32 D_8002FC34; extern char *gSearchPaths[]; extern char kEmptyString[];
u32 strlen(const char *);
char *strcpy(char *, const char *);
/* Copies a path into the next free search path slot (up to 4), allocating its memory in the current memory region; halts if the allocation fails. */ void golStreamAddSearchPath(char *path) {
    if (gSearchPathCount < 4) {
        pushMemRegion(D_8002FC34);
        gSearchPaths[gSearchPathCount] = allocMemBlock(strlen(path) + 1);
        popMemRegion();
        if (gSearchPaths[gSearchPathCount] == 0) fatalError(kEmptyString, 0, 0, 0);
        strcpy(gSearchPaths[gSearchPathCount], path);
        gSearchPathCount++;
    }
}
