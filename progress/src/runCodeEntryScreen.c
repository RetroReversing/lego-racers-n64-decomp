typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
extern s32 codeScreenMemRegion; extern O *codeScreen; extern char D_8003C3B0[];
void pushMemRegion(s32); void *allocInMemRegion(s32); O *initGameSession(void *); void popMemRegion(void); void fatalError(char *, s32, s32, s32); void loadCodeRecordView(O *, s32); void runMenuScreenFrames(O *); void releaseGameObjectRefs(O *);
/* Creates the code-entry screen session, loads the given code record into it, runs the screen until it exits, then releases its resources. */ void runCodeEntryScreen(s32 record) { pushMemRegion(codeScreenMemRegion); codeScreen = initGameSession(allocInMemRegion(0x4850)); popMemRegion(); if (!codeScreen) fatalError(D_8003C3B0, 0, 0, 0); loadCodeRecordView(codeScreen, record); runMenuScreenFrames(codeScreen); releaseGameObjectRefs(codeScreen); if (codeScreen) codeScreen->vt[13].f((char *)codeScreen + codeScreen->vt[13].d, 3); }
