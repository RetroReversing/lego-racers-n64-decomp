typedef struct { s32 x; } B;
extern B *gSubsystem;
extern void *codeScreenMemRegion;
extern const char D_8003C1E0[];
void pushMemRegion(void *);
void *allocInMemRegion(u32);
void popMemRegion(void);
B *func_80100890(void *);
void fatalError(const char *, s32, s32, s32);
void func_80100938(B *, void *);
void func_80100A24(B *);
void func_80100A84(B *);
void func_801008D0(B *, s32);

/* Allocates the global subsystem object in the code screen region, stops with a fatal error if that fails, then sets it up from config and starts it. */
void initGlobalSubsystem(void *config) {
    pushMemRegion(codeScreenMemRegion);
    gSubsystem = func_80100890(allocInMemRegion(0x3880));
    popMemRegion();
    if (gSubsystem == 0) fatalError(D_8003C1E0, 0, 0, 0);
    func_80100938(gSubsystem, config);
    func_80100A24(gSubsystem);
    func_80100A84(gSubsystem);
    if (gSubsystem) func_801008D0(gSubsystem, 3);
}
